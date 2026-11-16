
/* ==== FUN_beb06220 @ beb06220 ==== 
 * signature: undefined __cdecl FUN_beb06220(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beb06220-beb0627f
 */

void __cdecl FUN_beb06220(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  DWORD local_4;
  
  local_4 = 0;
  iVar1 = 0;
  if (*(HANDLE *)(DAT_beb0d000 + 0x30) != (HANDLE)0x0) {
    iVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x20,&param_1,0xc,(LPVOID)0x0,0,
                            &local_4,(LPOVERLAPPED)0x0);
  }
  if (iVar1 == 0) {
    *param_2 = 0;
    *param_1 = 0;
    *param_3 = 0;
  }
  return;
}


