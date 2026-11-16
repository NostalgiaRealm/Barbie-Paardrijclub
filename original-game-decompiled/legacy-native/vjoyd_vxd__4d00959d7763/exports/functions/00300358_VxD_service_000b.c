
/* ==== VxD_service_000b @ 00300358 ==== 
 * signature: undefined VxD_service_000b(void)
 * body: 00300358-0030036f
 */

void __regparm3 VxD_service_000b(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 0x14))
            (param_1,param_3,param_2);
  return;
}


