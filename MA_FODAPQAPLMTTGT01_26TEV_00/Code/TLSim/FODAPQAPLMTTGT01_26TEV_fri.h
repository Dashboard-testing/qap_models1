/******************************************************************************************************************************************************************************************************\
 *** 
 *** Simulink model       : MA_FODAPQAPLMTTGT01_26TEV_00
 *** TargetLink subsystem : MA_FODAPQAPLMTTGT01_26TEV_00/FODAPQAPLMTTGT01_26TEV
 *** Codefile             : FODAPQAPLMTTGT01_26TEV_fri.h
 ***
 *** Generation date: 2024-09-04 16:36:55
 ***
 *** TargetLink version      : 4.3 from 26-Oct-2017
 *** Code generator version  : Build Id 4.3.0.25 from 2017-10-26 16:41:23
\******************************************************************************************************************************************************************************************************/

#ifndef FODAPQAPLMTTGT01_26TEV_FRI_H
#define FODAPQAPLMTTGT01_26TEV_FRI_H


#include "tl_defines_b.h"
#include "tl_basetypes.h"
#include "udt_b.h"
#include "tl_types.h"
#ifdef TL_FRAME
#include "FODAPQAPLMTTGT01_26TEV_frm.h"
#endif

/******************************************************************************************************************************************************************************************************\
   EXT_SP_GLOBAL: flexible global variables (RAM) for EAGLE,WZAA | Width: 16
\******************************************************************************************************************************************************************************************************/
extern EXT_SP_GLOBAL Int16	VU15vwhldaveqap;	 /* 
   LSB: 0.01 OFF: 0 MIN/MAX: 0 .. 327.67
   Description: JINIT=0000 */

/******************************************************************************************************************************************************************************************************\
   EXT_SP_GLOBAL: flexible global variables (RAM) for EAGLE,WZAA | Width: 8
\******************************************************************************************************************************************************************************************************/
extern EXT_SP_GLOBAL FLG	VFLGf_atpb_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_atpd_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_atpr_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_decpdlsts;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_dirinvqap;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_onepdlsts;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_qapfailvsa;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_qapterrvsa;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_smatic_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL Int8	VU07shdecpdlset;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 127
   Description: JINIT=01 */
extern EXT_SP_GLOBAL Int8	VU07shsmtcrq_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 127
   Description: JINIT=00 */
extern EXT_SP_GLOBAL Int8	VU07stmdctlma;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 127
   Description: JINIT=00 */
extern EXT_SP_GLOBAL UInt8	VU08stapqap;	 /* Description: JINIT=00 */

/******************************************************************************************************************************************************************************************************\
   GLOBAL: global variables (RAM) for EAGLE,WZAA | Width: 16
\******************************************************************************************************************************************************************************************************/
extern GLOBAL Int16	VU15apqaplmttgt;	 /* 
   LSB: 0.005 OFF: 0 MIN/MAX: 0 .. 163.835
   Description: JINIT=7FFF */

/******************************************************************************************************************************************************************************************************\
   GlobalStep: Default function class for not static model step functions
\******************************************************************************************************************************************************************************************************/
extern void FODAPQAPLMTTGT01_26TEV(void);

#endif /* FODAPQAPLMTTGT01_26TEV_FRI_H */
/*----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------*\
  END OF FILE
\*----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------*/
