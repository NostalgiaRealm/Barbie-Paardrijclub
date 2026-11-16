
/* ==== FUN_5888a5c0 @ 5888a5c0 ==== 
 * signature: undefined4 __cdecl FUN_5888a5c0(int param_1)
 * body: 5888a5c0-5888a62e
 */

undefined4 __cdecl FUN_5888a5c0(int param_1)

{
  int iVar1;
  HANDLE pvVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  pvVar2 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (iVar1 == 1) {
    FUN_588858f0(pvVar2,0xb);
    return 0;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 0;
    }
    return 7;
  }
  if (DAT_58898138 == 0) {
    return 0x10;
  }
  DAT_58898138 = DAT_58898138 + -1;
  FUN_5888a320(pvVar2,DAT_58898138);
  FUN_58885870(pvVar2,&DAT_58898208);
  return 0;
}


