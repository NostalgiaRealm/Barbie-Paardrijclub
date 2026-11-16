
/* ==== FUN_beb05c70 @ beb05c70 ==== 
 * signature: uint __cdecl FUN_beb05c70(uint arg0, uchar * arg1, uint arg2, uint arg3, uint * arg4, uint * arg5, uint * arg6)
 * body: beb05c70-beb05cb8
 * note: Native ABI from original argument pushes/RET and documented output references: auxiliary-output-abis/evidence.json: DeviceIoControl code 9 with 28-byte incoming argument block, 4-byte returned status, three output pointers
 */

/* Native ABI from original argument pushes/RET and documented output references:
   auxiliary-output-abis/evidence.json: DeviceIoControl code 9 with 28-byte incoming argument block,
   4-byte returned status, three output pointers */

uint __cdecl
FUN_beb05c70(uint arg0,uchar *arg1,uint arg2,uint arg3,uint *arg4,uint *arg5,uint *arg6)

{
  BOOL BVar1;
  DWORD local_8;
  uint local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),9,&arg0,0x1c,&local_4,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}


