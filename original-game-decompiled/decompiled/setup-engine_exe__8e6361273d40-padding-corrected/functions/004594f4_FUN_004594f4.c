
/* ==== FUN_004594f4 @ 004594f4 ==== 
 * signature: undefined __register FUN_004594f4(undefined * param_1, undefined4 * param_2, undefined4 param_3, char param_4)
 * body: 004594f4-004595f7
 */

void FUN_004594f4(undefined *param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  bool bVar1;
  HRESULT HVar2;
  int *in_FS_OFFSET;
  int iStack_260;
  code *pcStack_25c;
  undefined1 *puStack_258;
  undefined1 local_144 [260];
  undefined4 local_40 [2];
  undefined1 *local_38;
  undefined *local_34;
  undefined4 local_30;
  code *local_2c;
  undefined *local_28;
  undefined4 local_20;
  undefined4 *local_1c;
  HWND local_18;
  IMalloc *local_14;
  undefined *local_10;
  undefined1 local_9;
  undefined4 *local_8;
  
  puStack_258 = &stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_25c = thunk_FUN_004030e8;
  iStack_260 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_260;
  local_9 = 0;
  local_8 = param_2;
  FUN_0042d5b8((LPCSTR)*param_2,(int *)&local_10);
  HVar2 = SHGetMalloc(&local_14);
  bVar1 = FUN_0042ce1c(HVar2);
  if (bVar1) {
    local_14 = (IMalloc *)0x0;
  }
  FUN_0040297c(local_40,0x20,0);
  local_38 = local_144;
  local_40[0] = param_3;
  local_34 = FUN_004037bc(param_1);
  local_30 = 0x141;
  if (param_4 == '\0') {
    local_30 = 0x341;
  }
  if (local_10 != (undefined *)0x0) {
    local_2c = FUN_004594cc;
    local_28 = FUN_004037bc(local_10);
  }
  local_18 = GetActiveWindow();
  local_1c = (undefined4 *)FUN_0041f274(0);
  CoInitialize((LPVOID)0x0);
  *in_FS_OFFSET = (int)&stack0xfffffd94;
  local_20 = SHBrowseForFolder();
  *in_FS_OFFSET = (int)local_40;
  CoUninitialize();
  FUN_0041f328(local_1c);
  SetActiveWindow(*(HWND *)(DAT_0047e624 + 0x20));
  SetActiveWindow(local_18);
  return;
}


