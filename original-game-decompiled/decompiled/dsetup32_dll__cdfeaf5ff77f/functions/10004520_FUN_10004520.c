
/* ==== FUN_10004520 @ 10004520 ==== 
 * signature: undefined4 __stdcall FUN_10004520(int param_1, char * param_2)
 * body: 10004520-10004558
 */

undefined4 FUN_10004520(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = FUN_100044f0(param_2);
    if (0xff < uVar1) {
      return 0;
    }
    *(char *)(param_1 + iVar2) = (char)uVar1;
    param_2 = param_2 + 2;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
}


