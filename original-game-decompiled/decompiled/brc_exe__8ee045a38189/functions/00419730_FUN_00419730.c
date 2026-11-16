
/* ==== FUN_00419730 @ 00419730 ==== 
 * signature: undefined __cdecl FUN_00419730(undefined4 param_1, char * param_2, undefined4 param_3, undefined4 param_4, LPCSTR param_5, byte * param_6)
 * body: 00419730-00419895
 */

void __cdecl
FUN_00419730(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,LPCSTR param_5,
            byte *param_6)

{
  FILE *pFVar1;
  char *pcVar2;
  
  _strrchr(param_2,0x5c);
  if (param_6 == (byte *)0x0) {
    return;
  }
  if (*param_6 != 0) {
    FUN_007de203(&DAT_00809bdc,0x100,param_6,(undefined4 *)&stack0x0000001c);
    switch(param_1) {
    case 1:
      pcVar2 = s________________CRITICAL_ERROR____00802908;
      break;
    case 2:
      pcVar2 = s____ERROR_____s__Line___5d__Build_008028d0;
      break;
    case 3:
      FUN_007de09e(&DAT_00809cdc,(byte *)s_Message___s__Line___5d_____s_008028ac);
      OutputDebugStringA(&DAT_00809cdc);
      pFVar1 = (FILE *)FUN_007de1f0(param_5,&DAT_008028cc);
      if (pFVar1 != (FILE *)0x0) {
        FUN_007de19e((int *)pFVar1,&DAT_00801908);
        FUN_007de148(pFVar1);
      }
    case 4:
      OutputDebugStringA(&DAT_00809bdc);
      pFVar1 = (FILE *)FUN_007de1f0(param_5,&DAT_008028cc);
      if (pFVar1 != (FILE *)0x0) {
        FUN_007de19e((int *)pFVar1,&DAT_00801908);
        FUN_007de148(pFVar1);
      }
    default:
      return;
    }
    FUN_007de09e(&DAT_00809cdc,(byte *)pcVar2);
    OutputDebugStringA(&DAT_00809cdc);
    pFVar1 = (FILE *)FUN_007de1f0(param_5,&DAT_008028cc);
    FUN_007de19e((int *)pFVar1,&DAT_00801908);
    FUN_007de148(pFVar1);
    return;
  }
  return;
}


