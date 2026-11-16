
/* ==== VxD_service_000c @ 00300370 ==== 
 * signature: undefined VxD_service_000c(void)
 * body: 00300370-00300385
 */

void __regparm3 VxD_service_000c(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 0x18))(param_1,param_3);
  return;
}


