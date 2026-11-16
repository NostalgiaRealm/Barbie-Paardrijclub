
/* ==== FUN_00426db0 @ 00426db0 ==== 
 * signature: undefined4 * __fastcall FUN_00426db0(undefined4 * param_1)
 * body: 00426db0-00426dda
 */

undefined4 * __fastcall FUN_00426db0(undefined4 *param_1)

{
  int iVar1;
  bool bVar2;
  
  *param_1 = &PTR_FUN_007f1508;
  iVar1 = DAT_0080a0c0 + 1;
  bVar2 = DAT_0080a0c0 == 0;
  DAT_0080a0c0 = iVar1;
  if (bVar2) {
    CoInitialize((LPVOID)0x0);
  }
  *param_1 = &PTR_FUN_007f376c;
  return param_1;
}


