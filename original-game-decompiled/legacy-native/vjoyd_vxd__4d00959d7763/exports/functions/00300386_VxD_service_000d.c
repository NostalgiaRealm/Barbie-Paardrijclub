
/* ==== VxD_service_000d @ 00300386 ==== 
 * signature: undefined VxD_service_000d(void)
 * body: 00300386-0030039c
 */

void __regparm3 VxD_service_000d(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 0x1c))
            (param_1,param_3,param_2);
  return;
}


