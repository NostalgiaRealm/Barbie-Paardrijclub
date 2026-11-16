
/* ==== FUN_baaa1ac0 @ baaa1ac0 ==== 
 * signature: undefined4 __cdecl FUN_baaa1ac0(HANDLE param_1, undefined4 param_2, undefined4 param_3)
 * body: baaa1ac0-baaa1b0f
 */

undefined4 __cdecl FUN_baaa1ac0(HANDLE param_1,undefined4 param_2,undefined4 param_3)

{
  BOOL BVar1;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  DWORD local_4;
  
  local_c = param_2;
  local_8 = param_3;
  BVar1 = DeviceIoControl(param_1,0x38,&local_c,8,&local_10,4,&local_4,(LPOVERLAPPED)0x0);
  if ((BVar1 != 0) && (local_10 != 0)) {
    return 1;
  }
  return 0;
}


