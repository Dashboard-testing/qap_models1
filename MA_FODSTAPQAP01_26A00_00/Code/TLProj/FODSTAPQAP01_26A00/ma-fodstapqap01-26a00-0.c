/* CONFIDENTIAL */
/*_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_*/
/*_/_/_/        $DWG-No.:FODSTAPQAP01-26A00                                               _/_/_/_*/
/*_/_/_/        $Content:QAP 制御状態決定処理                                             _/_/_/_*/
/*_/_/_/        $Category:MA                                                              _/_/_/_*/
/*_/_/_/        $Date:2024/03/25                                                          _/_/_/_*/
/*_/_/_/        $Design:菅沼                                                              _/_/_/_*/
/*_/_/_/        $Check:                                                                   _/_/_/_*/
/*_/_/_/        $Header:                                                                  _/_/_/_*/
/*_/_/_/        $Copyright(C) 2024  HONDA MOTOR CO., LTD.                                 _/_/_/_*/
/*_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_/_*/

/*###############################################################################################*/
/*###                                     $INCLUDE FILES$                                    ####*/
/*###############################################################################################*/

#include "hos.h"
#include "def.h"
#include "hgsub.h"
#include "dsfxp.h"
#include "tl_basetypes.h"

/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/*+++                                     $RAM_EXTERN$                                        +++*/
/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
extern VS15 VS15slgestqap;
extern VU15 VU15apqaplmt;
extern VU15 VU15apqaplmttgt;
extern VU15 VU15apspdrbtemp_fod;
extern VU15 VU15vwhlaveqap;
extern VFLG VFLGf_atpb_fod;
extern VFLG VFLGf_atpd_fod;
extern VFLG VFLGf_atpn_fod;
extern VFLG VFLGf_atpp_fod;
extern VFLG VFLGf_atpr_fod;
extern VFLG VFLGf_bksw_fod;
extern VFLG VFLGf_foutenbl_fod;
extern VFLG VFLGf_ig1off_ma;
extern VFLG VFLGf_mtrqapdispstt_fod;
extern VFLG VFLGf_opspmode;
extern VFLG VFLGf_pcures_fod;
extern VFLG VFLGf_qapfail;
extern VFLG VFLGf_qapfaildir;
extern VFLG VFLGf_qapinhaps;
extern VFLG VFLGf_qapsftng;
extern VFLG VFLGf_qapterr;
extern VFLG VFLGf_stmod_fod;
extern VFLG VFLGf_vehotkqap;
extern VU08 VU08stfobid_fod;
extern VU08 VU08stqapfob_fod;

/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/*+++                                     $RAM_PUBLIC$                                        +++*/
/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
VS15 VS15dapspdrbtempqap_m;
VFLG VFLGf_actfobqap_m;
VFLG VFLGf_disactfobqap_m;
VFLG VFLGf_driverapoffqap_m;
VFLG VFLGf_fobfailqap_m;
VFLG VFLGf_fobokdlyqap_m;
VFLG VFLGf_lmtqapact_m;
VFLG VFLGf_lmtqapinh_m;
VFLG VFLGf_qapactfin_m;
VFLG VFLGf_qapactivate_m;
VFLG VFLGf_qapinh_m;
VFLG VFLGf_qapinhbrk_m;
VFLG VFLGf_qapinhslg_m;
VFLG VFLGf_qapinhspd_m;
VFLG VFLGf_qapinhtotk_m;
VFLG VFLGf_qapjdg_m;
VFLG VFLGf_qapkeeppress_m;
VFLG VFLGf_qaplmtactfin_m;
VFLG VFLGf_qapmetmidacklastact_m;
VFLG VFLGf_qapnorepress_m;
VFLG VFLGf_vehreadyqap_m;
VU08 VU08stapqap;


/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/*+++                                     $RAM_STATIC$                                        +++*/
/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
static VS15 X_Sa40_UnitDelay;
static VS15 X_Sa22_UnitDelay;
static VS15 X_Sa23_UnitDelay;
static VS15 X_Sa24_UnitDelay;
static VS15 X_Sa31_UnitDelay;
static VS15 X_Sa32_UnitDelay;
static VS15 X_Sa36_UnitDelay__[10];
static VS15 X_Sa37_UnitDelay;
static VFLG Ca10_LIMIT_ACTIVE;
static VFLG Ca12_AP_LMT_OFF;
static VFLG Ca13_ACTIVE_STANDBY;
static VFLG Ca14_LIMIT_ACTIVE_STANDBY;
static VFLG Ca15_FSA;
static VFLG Ca16_AP_LMT_ON;
static VFLG Ca17_ACTIVE_TRANS;
static VFLG Ca18_ACTIVE;
static VFLG Ca19_LIMIT_ACT__RANS_KEEP_PRESS;
static VFLG Ca20_LIMIT_ACTIVE;
static VFLG Ca22_AP_LMT_OFF;
static VFLG Ca2_SYSTEM_CHECK;
static VFLG Ca3_QAP_OFF1;
static VFLG Ca4_QAP_OFF2;
static VFLG Ca5_QAP_ON;
static VFLG Ca6_AP_LMT_ON;
static VFLG Ca7_ACTIVE;
static VFLG Ca8_ACTIVE_TRANS;
static VFLG Ca9_LIMIT_ACTI__RANS_KEEP_PRESS;
static VFLG Sa17_S_R_Flip_Flop_Q;
static VFLG X_Sa6_UnitDelay;
static VU08 Ca1_stapqap_out;


/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/*+++                                     $DATA_EXTERN$                                       +++*/
/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/

/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/*+++                                     $DATA_PUBLIC$                                       +++*/
/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
CS15 CS15dapthqap = 1;
CS15 CS15slgthlmtqapact = 1;
CS15 CS15slgthqapinhh = 1;
CS15 CS15slgthqapinhl = 1;
CU15 CU15apapoffqap = 1;
CU15 CU15apqapapth = 1;
CU15 CU15tmapqapinhbrk = 1;
CU15 CU15tmapqapinhotk = 1;
CU15 CU15tmapqapkeeppress = 1;
CU15 CU15tmapqaprepress = 1;
CU15 CU15tmfobfaildlyqap = 1;
CU15 CU15tmfobokdlyqap = 1;
CU15 CU15tmlmtqapactslg = 1;
CU15 CU15vpthlmtqapact = 1;
CU15 CU15vpthqapinhh = 1;
CU15 CU15vpthqapinhl = 1;
CU16 CU16tmdapqap = 1;

/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/*+++                                     $DATA_STATIC$                                       +++*/
/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/

/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/*+++                                  $FUNCTION PROTOTYPE$                                   +++*/
/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
void J_det_stapqap(void);

/*************************************************************************************************/
/*************************************************************************************************/
/****         $Function:det_stapqap                                                           ****/
/****         $Content:急アクセル時加速抑制システムの制御状態を決定する                       ****/
/****                                                                                         ****/
/****         $argument:      なし                                                            ****/
/****         $return value:  なし                                                            ****/
/*************************************************************************************************/
/*************************************************************************************************/
void J_det_stapqap(void)
{
   
   Float32	Sa35_Product1;
   
   Int16	Sa11_out___Non__ld___immediate2;	 
   UInt16	Sa35_Product;
   Int16 Sa35_Selector_In[10]; 
   Int16	Sa35_Sum2;	 
   Int16 Sa36_UnitDelay__[10]; 
   Int16	Sa7_out___Nona__ld___immediate2;	 
   
   FLG	Sa11_RelationalOperator;	 
   FLG	Sa11_RelationalOperator1;	 
   FLG	Sa15_LogicalOperator1;	 
   FLG	Sa15_RelationalOperator1;	 
   FLG	Sa17_LogicalOperator5;	 
   FLG	Sa2_RelationalOperator4;	 
   FLG	Sa7_RelationalOperator2;	 
   
   Int32	Aux_S32;
   
   VFLGf_qapactivate_m = (Int8) ((VU08stqapfob_fod == 1) || (VU08stqapfob_fod == 2) || (VU08stqapfob_fod == 3));
   
   if ((VFLGf_ig1off_ma != 0) || (VFLGf_stmod_fod != 0)) {
      
      X_Sa22_UnitDelay = 0;
   }
   else {
      
      Aux_S32 = ((Int32) X_Sa22_UnitDelay) + 1;
      
      X_Sa22_UnitDelay = C__I16SATI32_SATb(Aux_S32, 32767, 0);
   }
   
   VFLGf_fobokdlyqap_m = (Int8) (X_Sa22_UnitDelay >= CU15tmfobokdlyqap);
   
   VFLGf_disactfobqap_m = (Int8) ((((VU08stqapfob_fod == 1) && (VU08stfobid_fod == 2)) || ((VU08stfobid_fod == 1) && (VU08stqapfob_fod == 2))) && (VFLGf_fobokdlyqap_m != 0));
   
   if ((!(X_Sa6_UnitDelay != 0)) || (VFLGf_ig1off_ma != 0) || (VFLGf_stmod_fod != 0) || (VU08stfobid_fod != 7)) {
      
      X_Sa23_UnitDelay = CU15tmfobfaildlyqap;
   }
   else {
      
      Aux_S32 = ((Int32) X_Sa23_UnitDelay) - 1;
      
      X_Sa23_UnitDelay = C__I16SATI32_SATl(Aux_S32, 0);
   }
   
   X_Sa6_UnitDelay = 1;
   
   VFLGf_fobfailqap_m = (Int8) (X_Sa23_UnitDelay == 0);
   
   Sa2_RelationalOperator4 = (Int8) (VU08stqapfob_fod == 3);
   
   VFLGf_actfobqap_m = (Int8) (((((VU08stqapfob_fod == 1) || (Sa2_RelationalOperator4 != 0)) && (VU08stfobid_fod == 1)) || ((VU08stfobid_fod == 2) && ((Sa2_RelationalOperator4 != 0) ||
    (VU08stqapfob_fod == 2)))) && (VFLGf_fobokdlyqap_m != 0));
   
   Sa17_LogicalOperator5 = (Int8) ((!(VFLGf_stmod_fod != 0)) && (!(VFLGf_ig1off_ma != 0)));
   
   if ((Sa17_LogicalOperator5 != 0) && (!(VFLGf_ig1off_ma != 0))) {
      Sa17_S_R_Flip_Flop_Q = 1;
   }
   else {
      if ((!(Sa17_LogicalOperator5 != 0)) && (VFLGf_ig1off_ma != 0)) {
         Sa17_S_R_Flip_Flop_Q = 0;
      }
      else {
         if ((Sa17_LogicalOperator5 != 0) && (VFLGf_ig1off_ma != 0)) {
            Sa17_S_R_Flip_Flop_Q = 0;
         }
      }
   }
   
   VFLGf_vehreadyqap_m = (Int8) ((!(VFLGf_pcures_fod != 0)) && ((VFLGf_foutenbl_fod != 0) && (Sa17_S_R_Flip_Flop_Q != 0)));
   
   Sa36_UnitDelay__[0] = X_Sa36_UnitDelay__[0];
   X_Sa36_UnitDelay__[0] = VU15apspdrbtemp_fod;
   for (Aux_S32 = 0; Aux_S32 < 9; Aux_S32++)
   {
      
      Sa36_UnitDelay__[Aux_S32 + 1] = X_Sa36_UnitDelay__[Aux_S32 + 1];
      X_Sa36_UnitDelay__[Aux_S32 + 1] = Sa36_UnitDelay__[Aux_S32];
   }
   
   Sa35_Product = C__U16SATU16_SATu(CU16tmdapqap, 9);
   
   Sa35_Selector_In[0] = VU15apspdrbtemp_fod;
   for (Aux_S32 = 0; Aux_S32 < 9; Aux_S32++)
   {
      
      Sa35_Selector_In[Aux_S32 + 1] = Sa36_UnitDelay__[Aux_S32];
   }
   
   Sa35_Sum2 = (Int16) (VU15apspdrbtemp_fod - Sa35_Selector_In[Sa35_Product]);
   
   if (CU16tmdapqap != 0) {
      Sa35_Product1 = (((Float32) Sa35_Sum2) * 0.005F) / (((Float32) CU16tmdapqap) * 0.01F);
   }
   else {
      if ((((Float32)Sa35_Sum2) * 0.005F) < 0.F) {
         Sa35_Product1 = -3.402823466e+38F;
      }
      else {
         Sa35_Product1 = 3.402823466e+38F;
      }
   }
   
   if (Sa35_Product1 > 1638.3499755859375F) {
      
      VS15dapspdrbtempqap_m = 32767 ;
   }
   else {
      if (Sa35_Product1 < -1638.39990234375F) {
         
         VS15dapspdrbtempqap_m = -32768 ;
      }
      else {
         
         VS15dapspdrbtempqap_m = (Int16) (Sa35_Product1 * 20.F);
      }
   }
   
   VFLGf_qapjdg_m = (Int8) ((VU15apspdrbtemp_fod >= CU15apqapapth) && (VS15dapspdrbtempqap_m >= CS15dapthqap));
   
   VFLGf_driverapoffqap_m = (Int8) (VU15apspdrbtemp_fod <= CU15apapoffqap);
   
   if (VFLGf_qapinhspd_m != 0) {
      
      VFLGf_qapinhspd_m = (Int8) (VU15vwhlaveqap > CU15vpthqapinhl);
   }
   else {
      
      VFLGf_qapinhspd_m = (Int8) (VU15vwhlaveqap > CU15vpthqapinhh);
   }
   
   if (VFLGf_bksw_fod != 0) {
      
      X_Sa31_UnitDelay = CU15tmapqapinhbrk;
   }
   else {
      
      Aux_S32 = ((Int32) X_Sa31_UnitDelay) - 1;
      
      X_Sa31_UnitDelay = C__I16SATI32_SATl(Aux_S32, 0);
   }
   
   Sa11_RelationalOperator = (Int8) (X_Sa31_UnitDelay == 0);
   
   if (VFLGf_vehotkqap != 0) {
      
      X_Sa32_UnitDelay = CU15tmapqapinhotk;
   }
   else {
      
      Aux_S32 = ((Int32) X_Sa32_UnitDelay) - 1;
      
      X_Sa32_UnitDelay = C__I16SATI32_SATl(Aux_S32, 0);
   }
   
   Sa11_RelationalOperator1 = (Int8) (X_Sa32_UnitDelay == 0);
   
   if (VFLGf_atpr_fod != 0) {
      
      Aux_S32 = (Int32) (-((Int32) VS15slgestqap));
      
      Sa11_out___Non__ld___immediate2 = C__I16FITI32_SATu(Aux_S32, 32767 );
   }
   else {
      
      Sa11_out___Non__ld___immediate2 = VS15slgestqap;
   }
   
   if (VFLGf_qapinhslg_m != 0) {
      
      VFLGf_qapinhslg_m = (Int8) (Sa11_out___Non__ld___immediate2 < CS15slgthqapinhh);
   }
   else {
      
      VFLGf_qapinhslg_m = (Int8) (Sa11_out___Non__ld___immediate2 < CS15slgthqapinhl);
   }
   
   VFLGf_qapinh_m = (Int8) ((VFLGf_qapinhspd_m != 0) || (!(Sa11_RelationalOperator != 0)) || (!(Sa11_RelationalOperator1 != 0)) || (VFLGf_qapinhslg_m != 0));
   
   VFLGf_qapactfin_m = (Int8) (VU15apqaplmt == VU15apqaplmttgt);
   
   VFLGf_qaplmtactfin_m = (Int8) (VU15apqaplmt == VU15apqaplmttgt);
   
   if ((VFLGf_qapsftng != 0) || (VFLGf_qapfaildir != 0)) {
      
      VFLGf_lmtqapinh_m = 0;
   }
   else {
      
      if ((VFLGf_atpp_fod != 0) || (VFLGf_atpn_fod != 0)) {
         
         VFLGf_lmtqapinh_m = 1;
      }
      else {
         
         VFLGf_lmtqapinh_m = VFLGf_qapinhaps;
      }
   }
   
   if (VU08stapqap != 12) {
      
      X_Sa40_UnitDelay = CU15tmapqaprepress;
   }
   else {
      
      Aux_S32 = ((Int32) X_Sa40_UnitDelay) - 1;
      
      X_Sa40_UnitDelay = C__I16SATI32_SATl(Aux_S32, 0);
   }
   
   VFLGf_qapnorepress_m = (Int8) (X_Sa40_UnitDelay == 0);
   
   if (((VU08stapqap != 21) && (VU08stapqap != 22) && (VU08stapqap != 121) && (VU08stapqap != 122)) || (!(VFLGf_mtrqapdispstt_fod != 0)) || ((VFLGf_atpn_fod != 0) || (VFLGf_atpp_fod != 0) ||
    ((!(VFLGf_atpr_fod != 0)) && (!(VFLGf_atpd_fod != 0)) && (!(VFLGf_atpb_fod != 0))) || (VFLGf_qapinhaps != 0))) {
      
      X_Sa37_UnitDelay = CU15tmapqapkeeppress;
   }
   else {
      
      Aux_S32 = ((Int32) X_Sa37_UnitDelay) - 1;
      
      X_Sa37_UnitDelay = C__I16SATI32_SATl(Aux_S32, 0);
   }
   
   VFLGf_qapkeeppress_m = (Int8) (X_Sa37_UnitDelay == 0);
   
   Sa7_RelationalOperator2 = (Int8) (VU15vwhlaveqap < CU15vpthlmtqapact);
   
   if (VFLGf_atpr_fod != 0) {
      
      Aux_S32 = (Int32) (-((Int32) VS15slgestqap));
      
      Sa7_out___Nona__ld___immediate2 = C__I16FITI32_SATu(Aux_S32, 32767 );
   }
   else {
      
      Sa7_out___Nona__ld___immediate2 = VS15slgestqap;
   }
   
   if (Sa7_out___Nona__ld___immediate2 >= CS15slgthlmtqapact) {
      
      X_Sa24_UnitDelay = CU15tmlmtqapactslg;
   }
   else {
      
      Aux_S32 = ((Int32) X_Sa24_UnitDelay) - 1;
      
      X_Sa24_UnitDelay = C__I16SATI32_SATl(Aux_S32, 0);
   }
   
   if ((VFLGf_qapsftng != 0) || (VFLGf_qapfaildir != 0)) {
      
      VFLGf_lmtqapact_m = Sa7_RelationalOperator2;
   }
   else {
      
      VFLGf_lmtqapact_m = (Int8) ((Sa7_RelationalOperator2 != 0) && (X_Sa24_UnitDelay == 0));
   }
   
   Sa15_LogicalOperator1 = (Int8) ((VU08stapqap >= 20) && (VU08stapqap <= 39) && (!(VFLGf_driverapoffqap_m != 0)) && (VFLGf_mtrqapdispstt_fod != 0));
   
   Sa15_RelationalOperator1 = (Int8) (VU08stapqap == 11);
   
   if ((Sa15_LogicalOperator1 != 0) && (!(Sa15_RelationalOperator1 != 0))) {
      
      VFLGf_qapmetmidacklastact_m = 1;
   }
   else {
      if ((!(Sa15_LogicalOperator1 != 0)) && (Sa15_RelationalOperator1 != 0)) {
         
         VFLGf_qapmetmidacklastact_m = 0;
      }
      else {
         if ((Sa15_LogicalOperator1 != 0) && (Sa15_RelationalOperator1 != 0)) {
            
            VFLGf_qapmetmidacklastact_m = 0;
         }
      }
   }
   
   if (Ca2_SYSTEM_CHECK) {
      
      
      if (((!(VFLGf_ig1off_ma != 0)) && (!(VFLGf_qapactivate_m != 0))) || ((!(VFLGf_ig1off_ma != 0)) && (VFLGf_opspmode != 0))) {
         
         Ca2_SYSTEM_CHECK = 0;
         Ca3_QAP_OFF1 = 1;
         Ca1_stapqap_out = 0;
      }
      else {
         
         if ((!(VFLGf_ig1off_ma != 0)) && (VFLGf_vehreadyqap_m != 0) && (VFLGf_disactfobqap_m != 0)) {
            
            Ca2_SYSTEM_CHECK = 0;
            Ca4_QAP_OFF2 = 1;
            Ca1_stapqap_out = 2;
         }
         else {
            
            if ((!(VFLGf_ig1off_ma != 0)) && (VFLGf_vehreadyqap_m != 0) && (VFLGf_actfobqap_m != 0)) {
               
               Ca2_SYSTEM_CHECK = 0;
               Ca5_QAP_ON = 1;
               Ca12_AP_LMT_OFF = 1;
               Ca13_ACTIVE_STANDBY = 1;
               Ca1_stapqap_out = 11;
            }
            else {
               
               if ((!(VFLGf_ig1off_ma != 0)) && (VFLGf_vehreadyqap_m != 0) && (VFLGf_fobfailqap_m != 0)) {
                  
                  Ca2_SYSTEM_CHECK = 0;
                  Ca15_FSA = 1;
                  Ca22_AP_LMT_OFF = 1;
                  Ca1_stapqap_out = 200;
               }
               else {
                  Ca1_stapqap_out = 1;
               }
            }
         }
      }
      
   }
   else {
      if (Ca3_QAP_OFF1) {
         
         if (VFLGf_ig1off_ma != 0) {
            
            Ca3_QAP_OFF1 = 0;
            Ca2_SYSTEM_CHECK = 1;
            Ca1_stapqap_out = 1;
         }
         else {
            Ca1_stapqap_out = 0;
         }
         
      }
      else {
         if (Ca4_QAP_OFF2) {
            
            
            if (VFLGf_qapfail != 0) {
               
               Ca4_QAP_OFF2 = 0;
               Ca15_FSA = 1;
               Ca22_AP_LMT_OFF = 1;
               Ca1_stapqap_out = 200;
            }
            else {
               if (VFLGf_ig1off_ma != 0) {
                  
                  Ca4_QAP_OFF2 = 0;
                  Ca2_SYSTEM_CHECK = 1;
                  Ca1_stapqap_out = 1;
               }
               else {
                  Ca1_stapqap_out = 2;
               }
            }
            
         }
         else {
            if (Ca5_QAP_ON) {
               
               
               if (VFLGf_qapfail != 0) {
                  
                  if (Ca6_AP_LMT_ON) {
                     if (Ca7_ACTIVE) {
                        Ca7_ACTIVE = 0;
                     }
                     else {
                        if (Ca8_ACTIVE_TRANS) {
                           Ca8_ACTIVE_TRANS = 0;
                        }
                        else {
                           if (Ca9_LIMIT_ACTI__RANS_KEEP_PRESS) {
                              Ca9_LIMIT_ACTI__RANS_KEEP_PRESS = 0;
                           }
                           else {
                              if (Ca10_LIMIT_ACTIVE) {
                                 Ca10_LIMIT_ACTIVE = 0;
                              }
                           }
                        }
                     }
                     Ca6_AP_LMT_ON = 0;
                  }
                  else {
                     if (Ca12_AP_LMT_OFF) {
                        if (Ca13_ACTIVE_STANDBY) {
                           Ca13_ACTIVE_STANDBY = 0;
                        }
                        else {
                           Ca14_LIMIT_ACTIVE_STANDBY = 0;
                        }
                        Ca12_AP_LMT_OFF = 0;
                     }
                  }
                  Ca5_QAP_ON = 0;
                  Ca15_FSA = 1;
                  switch (VU08stapqap) {
                     case 21: {
                        
                        Ca16_AP_LMT_ON = 1;
                        Ca17_ACTIVE_TRANS = 1;
                        Ca1_stapqap_out = 121;
                        break;
                     }
                     case 22: {
                        
                        Ca16_AP_LMT_ON = 1;
                        Ca18_ACTIVE = 1;
                        Ca1_stapqap_out = 122;
                        break;
                     }
                     case 31: {
                        
                        Ca16_AP_LMT_ON = 1;
                        Ca19_LIMIT_ACT__RANS_KEEP_PRESS = 1;
                        Ca1_stapqap_out = 131;
                        break;
                     }
                     case 32: {
                        
                        Ca16_AP_LMT_ON = 1;
                        Ca1_stapqap_out = 132;
                        break;
                     }
                     case 33: {
                        
                        Ca16_AP_LMT_ON = 1;
                        Ca20_LIMIT_ACTIVE = 1;
                        Ca1_stapqap_out = 133;
                        break;
                     }
                     default: {
                        
                        Ca22_AP_LMT_OFF = 1;
                        Ca1_stapqap_out = 200;
                        break;
                     }
                  }
               }
               else {
                  if (Ca6_AP_LMT_ON) {
                     
                     
                     if (VFLGf_driverapoffqap_m != 0) {
                        
                        if (Ca7_ACTIVE) {
                           Ca7_ACTIVE = 0;
                        }
                        else {
                           if (Ca8_ACTIVE_TRANS) {
                              Ca8_ACTIVE_TRANS = 0;
                           }
                           else {
                              if (Ca9_LIMIT_ACTI__RANS_KEEP_PRESS) {
                                 Ca9_LIMIT_ACTI__RANS_KEEP_PRESS = 0;
                              }
                              else {
                                 if (Ca10_LIMIT_ACTIVE) {
                                    Ca10_LIMIT_ACTIVE = 0;
                                 }
                              }
                           }
                        }
                        Ca6_AP_LMT_ON = 0;
                        Ca12_AP_LMT_OFF = 1;
                        
                        if ((!(VFLGf_lmtqapinh_m != 0)) && (VFLGf_qapmetmidacklastact_m != 0)) {
                           
                           Ca14_LIMIT_ACTIVE_STANDBY = 1;
                           Ca1_stapqap_out = 12;
                        }
                        else {
                           
                           Ca13_ACTIVE_STANDBY = 1;
                           Ca1_stapqap_out = 11;
                        }
                     }
                     else {
                        if (Ca7_ACTIVE) {
                           
                           
                           if (((VFLGf_lmtqapact_m != 0) || (VFLGf_qapkeeppress_m != 0)) && (!(VFLGf_lmtqapinh_m != 0))) {
                              
                              Ca7_ACTIVE = 0;
                              Ca9_LIMIT_ACTI__RANS_KEEP_PRESS = 1;
                              Ca1_stapqap_out = 31;
                           }
                           else {
                              Ca1_stapqap_out = 22;
                           }
                           
                        }
                        else {
                           if (Ca8_ACTIVE_TRANS) {
                              
                              
                              if (VFLGf_qapactfin_m != 0) {
                                 
                                 Ca8_ACTIVE_TRANS = 0;
                                 Ca7_ACTIVE = 1;
                                 Ca1_stapqap_out = 22;
                              }
                              else {
                                 Ca1_stapqap_out = 21;
                              }
                              
                           }
                           else {
                              if (Ca9_LIMIT_ACTI__RANS_KEEP_PRESS) {
                                 
                                 
                                 if (VFLGf_qaplmtactfin_m != 0) {
                                    
                                    Ca9_LIMIT_ACTI__RANS_KEEP_PRESS = 0;
                                    Ca10_LIMIT_ACTIVE = 1;
                                    Ca1_stapqap_out = 33;
                                 }
                                 else {
                                    Ca1_stapqap_out = 31;
                                 }
                                 
                              }
                              else {
                                 if (Ca10_LIMIT_ACTIVE) {
                                    
                                    Ca1_stapqap_out = 33;
                                    
                                 }
                                 else {
                                    
                                    
                                    if (VFLGf_qaplmtactfin_m != 0) {
                                       
                                       Ca10_LIMIT_ACTIVE = 1;
                                       Ca1_stapqap_out = 33;
                                    }
                                    else {
                                       Ca1_stapqap_out = 32;
                                    }
                                    
                                 }
                              }
                           }
                        }
                     }
                     
                  }
                  else {
                     if (Ca12_AP_LMT_OFF) {
                        
                        if (VFLGf_ig1off_ma != 0) {
                           
                           if (Ca13_ACTIVE_STANDBY) {
                              Ca13_ACTIVE_STANDBY = 0;
                           }
                           else {
                              Ca14_LIMIT_ACTIVE_STANDBY = 0;
                           }
                           Ca12_AP_LMT_OFF = 0;
                           Ca5_QAP_ON = 0;
                           Ca2_SYSTEM_CHECK = 1;
                           Ca1_stapqap_out = 1;
                        }
                        else {
                           if (Ca13_ACTIVE_STANDBY) {
                              
                              
                              if ((VFLGf_qapjdg_m != 0) && (!(VFLGf_qapinh_m != 0)) && (!(VFLGf_qapterr != 0))) {
                                 
                                 Ca13_ACTIVE_STANDBY = 0;
                                 Ca12_AP_LMT_OFF = 0;
                                 Ca6_AP_LMT_ON = 1;
                                 Ca8_ACTIVE_TRANS = 1;
                                 Ca1_stapqap_out = 21;
                              }
                              else {
                                 Ca1_stapqap_out = 11;
                              }
                              
                           }
                           else {
                              if (Ca14_LIMIT_ACTIVE_STANDBY) {
                                 
                                 
                                 if ((VFLGf_qapjdg_m != 0) && (!(VFLGf_lmtqapinh_m != 0)) && (!(VFLGf_qapterr != 0))) {
                                    
                                    Ca14_LIMIT_ACTIVE_STANDBY = 0;
                                    Ca12_AP_LMT_OFF = 0;
                                    Ca6_AP_LMT_ON = 1;
                                    Ca1_stapqap_out = 32;
                                 }
                                 else {
                                    
                                    if ((VFLGf_qapnorepress_m != 0) || (VFLGf_lmtqapinh_m != 0)) {
                                       
                                       Ca14_LIMIT_ACTIVE_STANDBY = 0;
                                       Ca13_ACTIVE_STANDBY = 1;
                                       Ca1_stapqap_out = 11;
                                    }
                                    else {
                                       Ca1_stapqap_out = 12;
                                    }
                                 }
                                 
                              }
                           }
                        }
                        
                     }
                  }
               }
               
            }
            else {
               if (Ca15_FSA) {
                  
                  if (Ca16_AP_LMT_ON) {
                     
                     
                     if (VFLGf_driverapoffqap_m != 0) {
                        
                        if (Ca17_ACTIVE_TRANS) {
                           Ca17_ACTIVE_TRANS = 0;
                        }
                        else {
                           if (Ca18_ACTIVE) {
                              Ca18_ACTIVE = 0;
                           }
                           else {
                              if (Ca19_LIMIT_ACT__RANS_KEEP_PRESS) {
                                 Ca19_LIMIT_ACT__RANS_KEEP_PRESS = 0;
                              }
                              else {
                                 if (Ca20_LIMIT_ACTIVE) {
                                    Ca20_LIMIT_ACTIVE = 0;
                                 }
                              }
                           }
                        }
                        Ca16_AP_LMT_ON = 0;
                        Ca22_AP_LMT_OFF = 1;
                        Ca1_stapqap_out = 200;
                     }
                     else {
                        if (Ca17_ACTIVE_TRANS) {
                           
                           
                           if (VFLGf_qapactfin_m != 0) {
                              
                              Ca17_ACTIVE_TRANS = 0;
                              Ca18_ACTIVE = 1;
                              Ca1_stapqap_out = 122;
                           }
                           else {
                              Ca1_stapqap_out = 121;
                           }
                           
                        }
                        else {
                           if (Ca18_ACTIVE) {
                              
                              
                              if (((VFLGf_lmtqapact_m != 0) || (VFLGf_qapkeeppress_m != 0)) && (!(VFLGf_lmtqapinh_m != 0))) {
                                 
                                 Ca18_ACTIVE = 0;
                                 Ca19_LIMIT_ACT__RANS_KEEP_PRESS = 1;
                                 Ca1_stapqap_out = 131;
                              }
                              else {
                                 Ca1_stapqap_out = 122;
                              }
                              
                           }
                           else {
                              if (Ca19_LIMIT_ACT__RANS_KEEP_PRESS) {
                                 
                                 
                                 if (VFLGf_qaplmtactfin_m != 0) {
                                    
                                    Ca19_LIMIT_ACT__RANS_KEEP_PRESS = 0;
                                    Ca20_LIMIT_ACTIVE = 1;
                                    Ca1_stapqap_out = 133;
                                 }
                                 else {
                                    Ca1_stapqap_out = 131;
                                 }
                                 
                              }
                              else {
                                 if (Ca20_LIMIT_ACTIVE) {
                                    
                                    Ca1_stapqap_out = 133;
                                    
                                 }
                                 else {
                                    
                                    
                                    if (VFLGf_qaplmtactfin_m != 0) {
                                       
                                       Ca20_LIMIT_ACTIVE = 1;
                                       Ca1_stapqap_out = 133;
                                    }
                                    else {
                                       Ca1_stapqap_out = 132;
                                    }
                                    
                                 }
                              }
                           }
                        }
                     }
                     
                  }
                  else {
                     if (Ca22_AP_LMT_OFF) {
                        
                        if (VFLGf_ig1off_ma != 0) {
                           
                           Ca22_AP_LMT_OFF = 0;
                           Ca15_FSA = 0;
                           Ca2_SYSTEM_CHECK = 1;
                           Ca1_stapqap_out = 1;
                        }
                        else {
                           Ca1_stapqap_out = 200;
                        }
                        
                     }
                  }
                  
               }
               else {
                  
                  Ca2_SYSTEM_CHECK = 1;
                  Ca1_stapqap_out = 1;
               }
            }
         }
      }
   }
   
   
   VU08stapqap = Ca1_stapqap_out;
   
   VFLGf_qapinhtotk_m = (Int8) (!(Sa11_RelationalOperator1 != 0));
   
   VFLGf_qapinhbrk_m = (Int8) (!(Sa11_RelationalOperator != 0));
}






/*-----------------------------------------------------------------------------------------------*/
/*-----------------------------------------------------------------------------------------------*/
/*---                                   REVISION MANAGEMENT                                   ---*/
/*-----------------------------------------------------------------------------------------------*/
/*-----------------------------------------------------------------------------------------------*/

/*-----------------------------------------------------------------------------------------------*/
/*---																						  ---*/
/*---   $Rev:	date:		name:		company:	minute:	content:						  ---*/
/*---   $Rev:00	2024/09/04	氏名		HM					EAGLE4.1p2	TL4.3				  ---*/
/*---																						  ---*/
/*-----------------------------------------------------------------------------------------------*/
/*---
        $Log$
                                                                                              ---*/
/*-----------------------------------------------------------------------------------------------*/

 
