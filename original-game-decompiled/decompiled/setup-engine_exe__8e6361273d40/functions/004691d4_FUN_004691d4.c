
/* ==== FUN_004691d4 @ 004691d4 ==== 
 * signature: undefined __register FUN_004691d4(void)
 * body: 004691d4-0046925a
 */

void FUN_004691d4(void)

{
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_4c;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 *local_20 [5];
  int *local_c;
  undefined *local_8;
  
  puStack_38 = &stack0xfffffffc;
  local_20[0] = (undefined4 *)0x0;
  local_8 = (undefined *)0x0;
  pcStack_3c = thunk_FUN_004030e8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  FUN_0042d548(DAT_0047ef64,(int *)local_20);
  FUN_00403644((int *)&local_8,local_20[0],(undefined4 *)(DelphiKnownData_00469367 + 9));
  uStackY_4c = 0x469229;
  local_c = (int *)FUN_0040d610(0x40aed0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),DAT_0047e014,
                                (LPCSTR)0xa,DelphiKnownData_00469367 + 0x21);
  uStackY_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_4c;
  FUN_004690f8((int)local_c,local_8);
  *in_FS_OFFSET = uStackY_4c;
  TObject_Free(local_c);
  return;
}


