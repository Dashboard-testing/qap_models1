/******************************************************************************************************************************************************************************************************\
 *** 
 *** Simulink model       : MA_FODSTAPQAP01_26A00_00
 *** TargetLink subsystem : MA_FODSTAPQAP01_26A00_00/FODSTAPQAP01_26A00
 *** Codefile             : FODSTAPQAP01_26A00_fri.h
 ***
 *** Generation date: 2024-09-04 16:35:05
 ***
 *** TargetLink version      : 4.3 from 26-Oct-2017
 *** Code generator version  : Build Id 4.3.0.25 from 2017-10-26 16:41:23
\******************************************************************************************************************************************************************************************************/

#ifndef FODSTAPQAP01_26A00_FRI_H
#define FODSTAPQAP01_26A00_FRI_H


#include "tl_defines_a.h"
#include "tl_basetypes.h"
#include "udt_a.h"
#include "tl_types.h"
#ifdef TL_FRAME
#include "FODSTAPQAP01_26A00_frm.h"
#endif

/******************************************************************************************************************************************************************************************************\
   EXT_SP_GLOBAL: flexible global variables (RAM) for EAGLE,WZAA | Width: 16
\******************************************************************************************************************************************************************************************************/
extern EXT_SP_GLOBAL Int16	VS15slgestqap;	 /* 
   LSB: 0.0005 OFF: 0 MIN/MAX: -16.384 .. 16.3835
   Description: JINIT=0000 */
extern EXT_SP_GLOBAL Int16	VU15apqaplmt;	 /* 
   LSB: 0.005 OFF: 0 MIN/MAX: 0 .. 163.835
   Description: JINIT=7FFF */
extern EXT_SP_GLOBAL Int16	VU15apqaplmttgt;	 /* 
   LSB: 0.005 OFF: 0 MIN/MAX: 0 .. 163.835
   Description: JINIT=7FFF */
extern EXT_SP_GLOBAL Int16	VU15apspdrbtemp_fod;	 /* 
   LSB: 0.005 OFF: 0 MIN/MAX: 0 .. 163.835
   Description: JINIT=0000 */
extern EXT_SP_GLOBAL Int16	VU15vwhlaveqap;	 /* 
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
extern EXT_SP_GLOBAL FLG	VFLGf_atpn_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_atpp_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_atpr_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_bksw_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_foutenbl_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_ig1off_ma;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_mtrqapdispstt_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_opspmode;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_pcures_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_qapfail;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_qapfaildir;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_qapinhaps;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_qapsftng;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_qapterr;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_stmod_fod;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL FLG	VFLGf_vehotkqap;	 /* 
   LSB: 2^0 OFF: 0 MIN/MAX: 0 .. 1
   Description: JINIT=0 */
extern EXT_SP_GLOBAL UInt8	VU08stfobid_fod;	 /* Description: JINIT=07 */
extern EXT_SP_GLOBAL UInt8	VU08stqapfob_fod;	 /* Description: JINIT=00 */

/******************************************************************************************************************************************************************************************************\
   GLOBAL: global variables (RAM) for EAGLE,WZAA | Width: 8
\******************************************************************************************************************************************************************************************************/
extern GLOBAL UInt8	VU08stapqap;	 /* Description: JINIT=00 */

/******************************************************************************************************************************************************************************************************\
   GLOBAL_FCN: global function(s) (exported to other modules)
\******************************************************************************************************************************************************************************************************/
extern void J_det_stapqap(void);

#endif /* FODSTAPQAP01_26A00_FRI_H */
/*----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------*\
  END OF FILE
\*----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------*/
