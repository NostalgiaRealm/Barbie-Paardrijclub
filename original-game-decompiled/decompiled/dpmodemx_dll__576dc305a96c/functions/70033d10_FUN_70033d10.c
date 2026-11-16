
/* ==== FUN_70033d10 @ 70033d10 ==== 
 * signature: undefined4 __cdecl FUN_70033d10(int param_1)
 * body: 70033d10-70033d3f
 */

undefined4 __cdecl FUN_70033d10(int param_1)

{
  int iVar1;
  HANDLE hObject;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    hObject = (HANDLE)(**(code **)(iVar1 + 0x60))(iVar1);
    if (hObject != (HANDLE)0x0) {
      (**(code **)(*(int *)(param_1 + 0x10) + 0x50))(*(int *)(param_1 + 0x10));
      CloseHandle(hObject);
    }
  }
  return 0;
}


