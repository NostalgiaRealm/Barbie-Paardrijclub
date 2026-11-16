
/* ==== FUN_004596e8 @ 004596e8 ==== 
 * signature: undefined __register FUN_004596e8(undefined * param_1, int * param_2, undefined * param_3, HWND param_4, LPCSTR param_5, undefined4 * param_6)
 * body: 004596e8-004597ee
 */

void FUN_004596e8(undefined *param_1,int *param_2,undefined *param_3,HWND param_4,LPCSTR param_5,
                 undefined4 *param_6)

{
  BOOL BVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_194;
  code *pcStack_190;
  undefined1 *puStack_18c;
  undefined4 uStack_188;
  code *pcStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  code *pcStack_178;
  undefined1 *puStack_174;
  char local_164 [260];
  tagOFNA local_60;
  
  puStack_174 = &stack0xfffffffc;
  local_60.FlagsEx = 0;
  pcStack_178 = thunk_FUN_004030e8;
  uStack_17c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_17c;
  puStack_180 = (undefined1 *)0x45971f;
  FUN_00407a7c(local_164,(undefined *)*param_2,0x103);
  puStack_180 = (undefined1 *)0x45972e;
  FUN_0040297c(&local_60.lStructSize,0x4c,0);
  local_60.lStructSize = 0x4c;
  local_60.hwndOwner = param_4;
  puStack_180 = (undefined1 *)0x459746;
  FUN_00459698(param_6,(int *)&local_60.FlagsEx);
  puStack_180 = (undefined1 *)0x45974e;
  local_60.lpstrFilter = FUN_004037bc((undefined *)local_60.FlagsEx);
  local_60.lpstrFile = local_164;
  local_60.nMaxFile = 0x104;
  puStack_180 = (undefined1 *)0x459768;
  local_60.lpstrInitialDir = FUN_004037bc(param_3);
  puStack_180 = (undefined1 *)0x459772;
  local_60.lpstrTitle = FUN_004037bc(param_1);
  local_60.Flags = 0x1804;
  local_60.lpstrDefExt = param_5;
  puStack_180 = (undefined1 *)0x459787;
  local_60.dwReserved = (DWORD)GetActiveWindow();
  puStack_180 = (undefined1 *)0x459791;
  local_60.pvReserved = (void *)FUN_0041f274(0);
  pcStack_184 = thunk_FUN_004030e8;
  uStack_188 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_188;
  pcStack_190 = thunk_FUN_004030e8;
  uStack_194 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_194;
  puStack_18c = &stack0xfffffffc;
  puStack_180 = &stack0xfffffffc;
  BVar1 = GetOpenFileNameA(&local_60);
  if (BVar1 != 0) {
    FUN_004035e0(param_2,local_164,0x104);
  }
  *in_FS_OFFSET = uStack_194;
  return;
}


