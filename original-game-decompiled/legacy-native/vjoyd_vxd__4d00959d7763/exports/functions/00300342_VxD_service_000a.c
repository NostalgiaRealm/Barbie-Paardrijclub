
/* ==== VxD_service_000a @ 00300342 ==== 
 * signature: undefined VxD_service_000a(void)
 * body: 00300342-00300357
 */

void __regparm3 VxD_service_000a(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 0x10))(param_1,param_3);
  return;
}


