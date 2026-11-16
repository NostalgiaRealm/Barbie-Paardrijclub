
/* ==== FUN_50002890 @ 50002890 ==== 
 * signature: undefined4 __cdecl FUN_50002890(char * param_1, undefined4 param_2)
 * body: 50002890-500028fe
 */

undefined4 __cdecl FUN_50002890(char *param_1,undefined4 param_2)

{
  int iVar1;
  int local_4;
  
  if (DAT_5004d2b0 == (code *)0x0) {
    iVar1 = FUN_500024d0(0,param_1,&local_4);
  }
  else {
    iVar1 = (*DAT_5004d2b0)(param_1,param_2);
  }
  if (iVar1 < 0) {
    return 0;
  }
  if (local_4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(local_4 + 8) + 0xc);
  }
  FUN_50004240(iVar1);
  if (local_4 != 0) {
    return *(undefined4 *)(*(int *)(local_4 + 8) + 0xc);
  }
  return 0;
}


