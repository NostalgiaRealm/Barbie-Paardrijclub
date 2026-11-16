
/* ==== FUN_00424b0c @ 00424b0c ==== 
 * signature: undefined __register FUN_00424b0c(int param_1, LPCSTR param_2, LPCSTR param_3, ushort param_4)
 * body: 00424b0c-00424b6c
 */

void FUN_00424b0c(int param_1,LPCSTR param_2,LPCSTR param_3,ushort param_4)

{
  HWND hWnd;
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  
  hWnd = GetActiveWindow();
  puVar1 = (undefined4 *)FUN_0041f274(0);
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  MessageBoxA(*(HWND *)(param_1 + 0x20),param_2,param_3,(uint)param_4);
  *in_FS_OFFSET = uStack_28;
  FUN_0041f328(puVar1);
  uStack_28 = 0x424b6c;
  SetActiveWindow(hWnd);
  return;
}


