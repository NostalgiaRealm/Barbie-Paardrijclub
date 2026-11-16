
/* ==== FUN_baaa19e0 @ baaa19e0 ==== 
 * signature: undefined4 __cdecl FUN_baaa19e0(HANDLE param_1, undefined4 param_2, UINT_PTR param_3, void * param_4)
 * body: baaa19e0-baaa1a4d
 */

undefined4 __cdecl FUN_baaa19e0(HANDLE param_1,undefined4 param_2,UINT_PTR param_3,void *param_4)

{
  BOOL BVar1;
  int local_14;
  undefined4 local_10;
  void *local_c;
  UINT_PTR local_8;
  DWORD local_4;
  
  local_10 = param_2;
  local_c = param_4;
  local_8 = param_3;
  BVar1 = IsBadReadPtr(param_4,param_3);
  if (BVar1 != 0) {
    return 0;
  }
  BVar1 = DeviceIoControl(param_1,0x37,&local_10,0xc,&local_14,4,&local_4,(LPOVERLAPPED)0x0);
  if ((BVar1 != 0) && (local_14 != 0)) {
    return 1;
  }
  return 0;
}


