
/* ==== FUN_10005500 @ 10005500 ==== 
 * signature: undefined4 __cdecl FUN_10005500(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 10005500-1000559d
 */

undefined4 __cdecl FUN_10005500(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_10;
  
  if (DAT_1000601c == 0) {
    uStack_10 = 0x10005520;
    SetLastError(0x276d);
    return 0;
  }
  if (*param_3 != -1) {
    uStack_10 = 0x1000553b;
    SetLastError(0x2740);
    return 0;
  }
  uStack_10 = 2;
  iVar1 = Ordinal_23(param_1);
  *param_3 = iVar1;
  if (iVar1 == -1) {
    return 0;
  }
  iVar2 = Ordinal_21(iVar1,0xffff,0x20,&uStack_10,4);
  if (iVar2 == -1) {
    GetLastError();
    FUN_10005690(iVar1,0);
    return 0;
  }
  return 1;
}


