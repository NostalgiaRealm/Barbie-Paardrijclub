
/* ==== FUN_5888ac20 @ 5888ac20 ==== 
 * signature: undefined4 __cdecl FUN_5888ac20(int param_1)
 * body: 5888ac20-5888ac97
 */

undefined4 __cdecl FUN_5888ac20(int param_1)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_5888b7c0(pvVar1,param_1);
    FUN_588858f0(pvVar1,0xb);
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0;
    }
    return 7;
  }
  if (DAT_58898138 == 0) {
    return 0x10;
  }
  DAT_58898138 = DAT_58898138 + -1;
  FUN_5888a320(pvVar1,DAT_58898138);
  FUN_58885870(pvVar1,&DAT_58898208);
  return 0;
}


