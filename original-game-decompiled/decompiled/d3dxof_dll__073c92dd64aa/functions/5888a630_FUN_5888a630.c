
/* ==== FUN_5888a630 @ 5888a630 ==== 
 * signature: undefined4 __cdecl FUN_5888a630(int param_1)
 * body: 5888a630-5888a6f5
 */

undefined4 __cdecl FUN_5888a630(int param_1)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_588858f0(pvVar1,0xe);
    FUN_588858f0(pvVar1,0x12);
    FUN_588858f0(pvVar1,0x12);
    FUN_588858f0(pvVar1,0x12);
    FUN_588858f0(pvVar1,0xf);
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
  FUN_5888a320(pvVar1,DAT_58898138);
  FUN_58885870(pvVar1,s_______5889820c);
  DAT_58898138 = DAT_58898138 + -1;
  FUN_5888a320(pvVar1,DAT_58898138);
  FUN_58885870(pvVar1,&DAT_58898208);
  return 0;
}


