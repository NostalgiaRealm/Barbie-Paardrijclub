
/* ==== FUN_70032100 @ 70032100 ==== 
 * signature: undefined4 __cdecl FUN_70032100(int param_1)
 * body: 70032100-7003212c
 */

undefined4 __cdecl FUN_70032100(int param_1)

{
  HANDLE hObject;
  undefined4 uVar1;
  
  hObject = (HANDLE)(**(code **)(param_1 + 0x60))(param_1);
  if (hObject == (HANDLE)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 0x50))(param_1);
  CloseHandle(hObject);
  return uVar1;
}


