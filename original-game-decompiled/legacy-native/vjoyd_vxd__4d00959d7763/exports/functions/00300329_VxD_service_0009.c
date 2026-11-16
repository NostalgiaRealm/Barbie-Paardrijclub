
/* ==== VxD_service_0009 @ 00300329 ==== 
 * signature: undefined VxD_service_0009(void)
 * body: 00300329-00300341
 */

void __regparm3 VxD_service_0009(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 0xc))
            (param_1,param_3,param_2);
  return;
}


