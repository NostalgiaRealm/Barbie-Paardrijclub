
/* ==== FUN_0046957c @ 0046957c ==== 
 * signature: undefined __register FUN_0046957c(void)
 * body: 0046957c-00469648
 */

void FUN_0046957c(void)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_8 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  FUN_0042d548(DAT_0047ef64,(int *)&local_c);
  FUN_00403644((int *)&local_8,local_c,(undefined4 *)(DelphiKnownData_00469657 + 9));
  FUN_004690f8((int)DAT_0047f10c,local_8);
  TObject_Free(DAT_0047f10c);
  DAT_0047f10c = (int *)0x0;
  DAT_0047f1f8 = (HMODULE)FUN_0042e2c0(local_8,0x8000);
  if (DAT_0047f1f8 == (HMODULE)0x0) {
    local_14 = local_8;
    local_10 = 0xb;
    FUN_00407fa0(DelphiKnownData_00469657 + 0x21,&local_14,0,(int *)&local_c);
    FUN_00468958(local_c);
  }
  cVar1 = FUN_00458db0(DAT_0047f1f8);
  if (cVar1 == '\0') {
    FUN_00468958(0x469698);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00469650;
  pcStack_28 = (code *)0x469648;
  FUN_004034a4((int *)&local_c,2);
  return;
}


