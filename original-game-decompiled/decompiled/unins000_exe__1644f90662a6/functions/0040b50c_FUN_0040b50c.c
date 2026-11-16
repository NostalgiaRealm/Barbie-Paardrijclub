
/* ==== FUN_0040b50c @ 0040b50c ==== 
 * signature: undefined __register FUN_0040b50c(HWND param_1, undefined * param_2)
 * body: 0040b50c-0040b5b8
 */

void FUN_0040b50c(HWND param_1,undefined *param_2)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  int iVar2;
  LPCSTR lpString;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  tagSIZE *psizl;
  UINT uFlags;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  tagSIZE local_10;
  undefined *local_8;
  
  pcStack_20 = (code *)0x40b522;
  local_8 = param_2;
  FUN_004034a0((int)param_2);
  pcStack_24 = thunk_FUN_00402ddc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  hdc = ImportThunk_00404cf4((HWND)0x0);
  pvVar1 = (HGDIOBJ)ImportThunk_00404d94(param_1,0x31,0,0);
  pvVar1 = ImportThunk_00404c5c(hdc,pvVar1);
  psizl = &local_10;
  iVar2 = FUN_004032ec((int)local_8);
  lpString = FUN_004034b0(local_8);
  ImportThunk_00404c4c(hdc,lpString,iVar2,psizl);
  ImportThunk_00404c5c(hdc,pvVar1);
  ImportThunk_00404d7c((HWND)0x0,hdc);
  uFlags = 0x16;
  iVar2 = ImportThunk_00404d24(6);
  iVar2 = iVar2 * 4 + local_10.cy;
  iVar3 = ImportThunk_00404d24(5);
  ImportThunk_00404dcc(param_1,(HWND)0x0,0,0,iVar3 * 4 + local_10.cx,iVar2,uFlags);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040b5c0;
  pcStack_24 = (code *)0x40b5b8;
  FUN_00403178((int *)&local_8);
  return;
}


