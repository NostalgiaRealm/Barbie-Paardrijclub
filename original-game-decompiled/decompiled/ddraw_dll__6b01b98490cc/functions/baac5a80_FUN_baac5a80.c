
/* ==== FUN_baac5a80 @ baac5a80 ==== 
 * signature: BOOL __cdecl FUN_baac5a80(HANDLE param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: baac5a80-baac5af0
 */

BOOL __cdecl
FUN_baac5a80(HANDLE param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  BOOL BVar1;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  DWORD local_4;
  
  local_14 = param_2;
  *param_6 = 0;
  local_10 = param_3;
  local_c = param_4;
  local_8 = param_5;
  BVar1 = DeviceIoControl(param_1,0x3a,&local_14,0x10,&local_1c,8,&local_4,(LPOVERLAPPED)0x0);
  if (BVar1 != 0) {
    if (local_1c == 0) {
      return 0;
    }
    *param_6 = local_18;
  }
  return BVar1;
}


