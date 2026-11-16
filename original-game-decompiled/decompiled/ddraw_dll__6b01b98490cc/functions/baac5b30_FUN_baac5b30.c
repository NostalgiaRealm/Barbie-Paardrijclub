
/* ==== FUN_baac5b30 @ baac5b30 ==== 
 * signature: undefined __cdecl FUN_baac5b30(HANDLE param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: baac5b30-baac5b72
 */

void __cdecl FUN_baac5b30(HANDLE param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  DWORD local_4;
  
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  DeviceIoControl(param_1,0x3b,&local_14,0xc,local_8,4,&local_4,(LPOVERLAPPED)0x0);
  return;
}


