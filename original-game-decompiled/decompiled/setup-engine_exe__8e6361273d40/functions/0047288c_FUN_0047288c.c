
/* ==== FUN_0047288c @ 0047288c ==== 
 * signature: undefined __register FUN_0047288c(undefined4 param_1, int param_2)
 * body: 0047288c-00472937
 */

void FUN_0047288c(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined *puVar2;
  char cVar3;
  HWND pHVar4;
  undefined4 *in_FS_OFFSET;
  LPCSTR pCVar5;
  undefined4 *puVar6;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined *local_18;
  undefined *local_14;
  LPCSTR local_10;
  undefined4 *local_c;
  uint *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (LPCSTR)0x0;
  local_14 = (undefined *)0x0;
  local_18 = (undefined *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  piVar1 = *(int **)(param_2 + 0xc);
  TForm_get_Caption(piVar1,(int *)&local_8);
  (**(code **)(*DAT_0047f238 + 0xc))(DAT_0047f238,piVar1[3],&local_c);
  puVar6 = local_c;
  (**(code **)(*DAT_0047f23c + 0xc))(DAT_0047f23c,piVar1[3],&local_10);
  pCVar5 = local_10;
  pHVar4 = (HWND)FUN_004186b4(*(int **)(param_2 + 0x20));
  FUN_0042545c((LPCSTR)local_8,(int *)&local_14);
  puVar2 = local_14;
  FUN_0042e4ec(DAT_0047eb90,(int *)&local_18);
  cVar3 = FUN_004596e8(local_18,(int *)&local_8,puVar2,pHVar4,pCVar5,puVar6);
  if (cVar3 != '\0') {
    TForm_set_Caption(piVar1,local_8);
  }
  *in_FS_OFFSET = pHVar4;
  FUN_004034a4((int *)&local_18,5);
  return;
}


