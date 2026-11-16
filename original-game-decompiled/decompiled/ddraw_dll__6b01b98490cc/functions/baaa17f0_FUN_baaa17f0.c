
/* ==== FUN_baaa17f0 @ baaa17f0 ==== 
 * signature: undefined __cdecl FUN_baaa17f0(HANDLE param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: baaa17f0-baaa1844
 */

void __cdecl FUN_baaa17f0(HANDLE param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  BOOL BVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  DWORD local_4;
  
  local_c = param_2;
  local_8 = param_3;
  BVar1 = DeviceIoControl(param_1,0x17,&local_c,8,&local_10,4,&local_4,(LPOVERLAPPED)0x0);
  if (BVar1 != 0) {
    *param_4 = local_10;
    return;
  }
  *param_4 = 0;
  return;
}


