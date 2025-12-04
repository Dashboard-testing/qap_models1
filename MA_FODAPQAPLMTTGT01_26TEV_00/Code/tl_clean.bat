@echo off

if "%~1" == "" (
  SET _Mode=all
) ELSE (
  SET _Mode=%~1
)

IF "%_Mode%" == "CGU_NAME_LIST" (
echo *FODSTAPQAP01_26A00*
echo *FODSTQAPMETREQ01_24A00*
echo *FODAPQAPLMTTGT01_26TEV*
GOTO :EOF
)

IF "%_Mode%" == "all" (

rem *********************************************************************************************
rem ** Cleanup all TargetLink predefined directories. 
rem *********************************************************************************************
if exist ".\TLProj" rmdir /s /q ".\TLProj"
if exist ".\CodeViewFiles" rmdir /s /q ".\CodeViewFiles"
if exist ".\CodeCoverageReport" rmdir /s /q ".\CodeCoverageReport"
if exist ".\doc" rmdir /s /q ".\doc"
if exist ".\TLSim" rmdir /s /q ".\TLSim"
if exist ".\TLBuild" rmdir /s /q ".\TLBuild"

rem *********************************************************************************************
rem ** Cleanup code generation unit specific directories. 
rem *********************************************************************************************
call:delete_fodstapqap01_26a00_files
call:delete_fodstqapmetreq01_24a00_files
call:delete_fodapqaplmttgt01_26tev_files

rem *********************************************************************************************
rem ** cleanup ASAP2 files and files created during A2L file generation
rem *********************************************************************************************
if exist a2lexport.log                del a2lexport.log
if exist a2l_export_param.dd          del a2l_export_param.dd
if exist asap2_all_in_one.xsl         del asap2_all_in_one.xsl
if exist asap2_all_in_one_module.xsl  del asap2_all_in_one_module.xsl
if exist asap2_default.xsl            del asap2_default.xsl
if exist SymTabParser.cfg             del SymTabParser.cfg
if exist *.a2l                        del *.a2l

rem *********************************************************************************************
rem ** cleanup other files
rem *********************************************************************************************
if exist tl_autoscaling.log           del tl_autoscaling.log
if exist dsdd_validate.log            del dsdd_validate.log
if exist lnk*.tmp                     del lnk*.tmp
if exist make*.lck                    del make*.lck
if exist vc40.pdb                     del vc40.pdb
if exist vc50.pdb                     del vc50.pdb
if exist vc*.idb                      del vc*.idb
if exist NONE                         del NONE
if exist BS_Debug.txt                 del BS_Debug.txt
if exist hdi.hdc                      del hdi.hdc
if exist hdi.hds                      del hdi.hds
if exist tl_diff_cgopt_report.log     del tl_diff_cgopt_report.log

GOTO :EOF
)

IF "%_Mode%" == "fodstapqap01_26a00" (

rem *********************************************************************************************
rem ** Cleanup files generated for code generation unit fodstapqap01_26a00. 
rem *********************************************************************************************
call:delete_fodstapqap01_26a00_files
GOTO :EOF
)

IF "%_Mode%" == "fodstqapmetreq01_24a00" (

rem *********************************************************************************************
rem ** Cleanup files generated for code generation unit fodstqapmetreq01_24a00. 
rem *********************************************************************************************
call:delete_fodstqapmetreq01_24a00_files
GOTO :EOF
)

IF "%_Mode%" == "fodapqaplmttgt01_26tev" (

rem *********************************************************************************************
rem ** Cleanup files generated for code generation unit fodapqaplmttgt01_26tev. 
rem *********************************************************************************************
call:delete_fodapqaplmttgt01_26tev_files
GOTO :EOF
)



rem *********************************************************************************************
rem ** Cleanup file related to code generation unit fodstapqap01_26a00
rem *********************************************************************************************


:delete_fodstapqap01_26a00_files
set tl_subsys=fodstapqap01_26a00
if exist %tl_subsys%_sf.c        del %tl_subsys%_sf.c
if exist %tl_subsys%_sf.mexw64   del %tl_subsys%_sf.mexw64
if exist %tl_subsys%_sfcn.c      del %tl_subsys%_sfcn.c
if exist %tl_subsys%_sfcn.mexw64 del %tl_subsys%_sfcn.mexw64
if exist %tl_subsys%_sf*.pdb     del %tl_subsys%_sf*.pdb
if exist %tl_subsys%_sf.ilk      del %tl_subsys%_sf.ilk

if exist ".\TLSim\FODSTAPQAP01_26A00_fri.c" del ".\TLSim\FODSTAPQAP01_26A00_fri.c" 
if exist ".\TLSim\FODSTAPQAP01_26A00_fri.h" del ".\TLSim\FODSTAPQAP01_26A00_fri.h" 
if exist ".\TLSim\fodstapqap01_26a00_sf.c" del ".\TLSim\fodstapqap01_26a00_sf.c" 
if exist ".\TLSim\fodstapqap01_26a00_pcf.c" del ".\TLSim\fodstapqap01_26a00_pcf.c" 
if exist ".\TLSim\fodstapqap01_26a00_frm.h" del ".\TLSim\fodstapqap01_26a00_frm.h" 
if exist ".\TLSim\globals_fodstapqap01_26a00.*" del ".\TLSim\globals_fodstapqap01_26a00.*" 
if exist ".\TLSim\tlsim_*_globals.c" del ".\TLSim\tlsim_*_globals.c" 
if exist ".\TLSim\tlsim_*_enums.c" del ".\TLSim\tlsim_*_enums.c" 
if exist ".\TLProj\FODSTAPQAP01_26A00\Metadata\fodstapqap01_26a00_SubsystemObject.dd" del ".\TLProj\FODSTAPQAP01_26A00\Metadata\fodstapqap01_26a00_SubsystemObject.dd" 
if exist ".\TLProj\FODSTAPQAP01_26A00" rmdir /s /q ".\TLProj\FODSTAPQAP01_26A00" 
if exist ".\TLSim\StubCode\FODSTAPQAP01_26A00" rmdir /s /q ".\TLSim\StubCode\FODSTAPQAP01_26A00" 
if exist ".\TLProj\FODSTAPQAP01_26A00\CGReport" rmdir /s /q ".\TLProj\FODSTAPQAP01_26A00\CGReport" 
if exist ".\TLProj\FODSTAPQAP01_26A00\Metadata" call:delete_if_empty ".\TLProj\FODSTAPQAP01_26A00\Metadata"
if exist ".\TLProj\FODSTAPQAP01_26A00" call:delete_if_empty ".\TLProj\FODSTAPQAP01_26A00"
if exist ".\TLSim\StubCode" call:delete_if_empty ".\TLSim\StubCode"
if exist ".\TLProj" call:delete_if_empty ".\TLProj"
if exist ".\TLSim" call:delete_if_empty ".\TLSim"
GOTO :EOF
)



rem *********************************************************************************************
rem ** Cleanup file related to code generation unit fodstqapmetreq01_24a00
rem *********************************************************************************************


:delete_fodstqapmetreq01_24a00_files
set tl_subsys=fodstqapmetreq01_24a00
if exist %tl_subsys%_sf.c        del %tl_subsys%_sf.c
if exist %tl_subsys%_sf.mexw64   del %tl_subsys%_sf.mexw64
if exist %tl_subsys%_sfcn.c      del %tl_subsys%_sfcn.c
if exist %tl_subsys%_sfcn.mexw64 del %tl_subsys%_sfcn.mexw64
if exist %tl_subsys%_sf*.pdb     del %tl_subsys%_sf*.pdb
if exist %tl_subsys%_sf.ilk      del %tl_subsys%_sf.ilk

if exist ".\TLSim\FODSTQAPMETREQ01_24A00_fri.c" del ".\TLSim\FODSTQAPMETREQ01_24A00_fri.c" 
if exist ".\TLSim\FODSTQAPMETREQ01_24A00_fri.h" del ".\TLSim\FODSTQAPMETREQ01_24A00_fri.h" 
if exist ".\TLSim\fodstqapmetreq01_24a00_sf.c" del ".\TLSim\fodstqapmetreq01_24a00_sf.c" 
if exist ".\TLSim\fodstqapmetreq01_24a00_pcf.c" del ".\TLSim\fodstqapmetreq01_24a00_pcf.c" 
if exist ".\TLSim\fodstqapmetreq01_24a00_frm.h" del ".\TLSim\fodstqapmetreq01_24a00_frm.h" 
if exist ".\TLSim\globals_fodstqapmetreq01_24a00.*" del ".\TLSim\globals_fodstqapmetreq01_24a00.*" 
if exist ".\TLSim\tlsim_*_globals.c" del ".\TLSim\tlsim_*_globals.c" 
if exist ".\TLSim\tlsim_*_enums.c" del ".\TLSim\tlsim_*_enums.c" 
if exist ".\TLProj\FODSTQAPMETREQ01_24A00\Metadata\fodstqapmetreq01_24a00_SubsystemObject.dd" del ".\TLProj\FODSTQAPMETREQ01_24A00\Metadata\fodstqapmetreq01_24a00_SubsystemObject.dd" 
if exist ".\TLProj\FODSTQAPMETREQ01_24A00" rmdir /s /q ".\TLProj\FODSTQAPMETREQ01_24A00" 
if exist ".\TLSim\StubCode\FODSTQAPMETREQ01_24A00" rmdir /s /q ".\TLSim\StubCode\FODSTQAPMETREQ01_24A00" 
if exist ".\TLProj\FODSTQAPMETREQ01_24A00\CGReport" rmdir /s /q ".\TLProj\FODSTQAPMETREQ01_24A00\CGReport" 
if exist ".\TLProj\FODSTQAPMETREQ01_24A00\Metadata" call:delete_if_empty ".\TLProj\FODSTQAPMETREQ01_24A00\Metadata"
if exist ".\TLProj\FODSTQAPMETREQ01_24A00" call:delete_if_empty ".\TLProj\FODSTQAPMETREQ01_24A00"
if exist ".\TLSim\StubCode" call:delete_if_empty ".\TLSim\StubCode"
if exist ".\TLProj" call:delete_if_empty ".\TLProj"
if exist ".\TLSim" call:delete_if_empty ".\TLSim"
GOTO :EOF
)



rem *********************************************************************************************
rem ** Cleanup file related to code generation unit fodapqaplmttgt01_26tev
rem *********************************************************************************************


:delete_fodapqaplmttgt01_26tev_files
set tl_subsys=fodapqaplmttgt01_26tev
if exist %tl_subsys%_sf.c        del %tl_subsys%_sf.c
if exist %tl_subsys%_sf.mexw64   del %tl_subsys%_sf.mexw64
if exist %tl_subsys%_sfcn.c      del %tl_subsys%_sfcn.c
if exist %tl_subsys%_sfcn.mexw64 del %tl_subsys%_sfcn.mexw64
if exist %tl_subsys%_sf*.pdb     del %tl_subsys%_sf*.pdb
if exist %tl_subsys%_sf.ilk      del %tl_subsys%_sf.ilk

if exist ".\TLSim\FODAPQAPLMTTGT01_26TEV_fri.c" del ".\TLSim\FODAPQAPLMTTGT01_26TEV_fri.c" 
if exist ".\TLSim\FODAPQAPLMTTGT01_26TEV_fri.h" del ".\TLSim\FODAPQAPLMTTGT01_26TEV_fri.h" 
if exist ".\TLSim\fodapqaplmttgt01_26tev_sf.c" del ".\TLSim\fodapqaplmttgt01_26tev_sf.c" 
if exist ".\TLSim\fodapqaplmttgt01_26tev_pcf.c" del ".\TLSim\fodapqaplmttgt01_26tev_pcf.c" 
if exist ".\TLSim\fodapqaplmttgt01_26tev_frm.h" del ".\TLSim\fodapqaplmttgt01_26tev_frm.h" 
if exist ".\TLSim\globals_fodapqaplmttgt01_26tev.*" del ".\TLSim\globals_fodapqaplmttgt01_26tev.*" 
if exist ".\TLSim\tlsim_*_globals.c" del ".\TLSim\tlsim_*_globals.c" 
if exist ".\TLSim\tlsim_*_enums.c" del ".\TLSim\tlsim_*_enums.c" 
if exist ".\TLProj\FODAPQAPLMTTGT01_26TEV\Metadata\fodapqaplmttgt01_26tev_SubsystemObject.dd" del ".\TLProj\FODAPQAPLMTTGT01_26TEV\Metadata\fodapqaplmttgt01_26tev_SubsystemObject.dd" 
if exist ".\TLProj\FODAPQAPLMTTGT01_26TEV" rmdir /s /q ".\TLProj\FODAPQAPLMTTGT01_26TEV" 
if exist ".\TLSim\StubCode\FODAPQAPLMTTGT01_26TEV" rmdir /s /q ".\TLSim\StubCode\FODAPQAPLMTTGT01_26TEV" 
if exist ".\TLProj\FODAPQAPLMTTGT01_26TEV\CGReport" rmdir /s /q ".\TLProj\FODAPQAPLMTTGT01_26TEV\CGReport" 
if exist ".\TLProj\FODAPQAPLMTTGT01_26TEV\Metadata" call:delete_if_empty ".\TLProj\FODAPQAPLMTTGT01_26TEV\Metadata"
if exist ".\TLProj\FODAPQAPLMTTGT01_26TEV" call:delete_if_empty ".\TLProj\FODAPQAPLMTTGT01_26TEV"
if exist ".\TLSim\StubCode" call:delete_if_empty ".\TLSim\StubCode"
if exist ".\TLProj" call:delete_if_empty ".\TLProj"
if exist ".\TLSim" call:delete_if_empty ".\TLSim"
GOTO :EOF
)

:delete_if_empty
set _TMP=
for /f "delims=" %%a in ('dir /b %1') do set _TMP="%%a"
IF {%_TMP%}=={} (
      set _empty=Empty
      if exist %1 rmdir /s /q %1
)
