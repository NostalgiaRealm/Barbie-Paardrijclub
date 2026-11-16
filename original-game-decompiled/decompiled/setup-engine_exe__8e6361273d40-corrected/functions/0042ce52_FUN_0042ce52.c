
/* ==== FUN_0042ce52 @ 0042ce52 ==== 
 * signature: undefined __register FUN_0042ce52(LPCSTR param_1)
 * body: 0042ce52-0042ce53
 */

void FUN_0042ce52(LPCSTR param_1)

{
  LPCSTR lpFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *puStack_10;
  UINT UStack_c;
  DWORD DStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  UStack_c = SetErrorMode(1);
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_0042d5b8(param_1,(int *)&puStack_10);
  lpFileName = FUN_004037bc(puStack_10);
  DStack_8 = GetFileAttributesA(lpFileName);
  *in_FS_OFFSET = uStack_34;
  uStack_34 = 0x42cebb;
  SetErrorMode(UStack_c);
  return;
}


