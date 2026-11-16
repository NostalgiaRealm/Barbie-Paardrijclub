
/* ==== VxD_control @ 00100c30 ==== 
 * signature: undefined VxD_control(void)
 * body: 00100c30-00100c40;00100c43-00100c54;00100c5c-00100c99
 */

int __regparm3 VxD_control(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 unaff_ESI;
  
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  if (param_1 == 0x1b) {
    iVar1 = sub_00100c23();
    return iVar1 + -1;
  }
  if (param_1 == 0x1c) {
    iVar1 = sub_00100c28();
    return iVar1 + -1;
  }
  if (param_1 != 0x23) {
    BYTE_ARRAY_0010029c[0x114] = 0;
    BYTE_ARRAY_0010029c[0x115] = 0;
    BYTE_ARRAY_0010029c[0x116] = 0;
    BYTE_ARRAY_0010029c[0x117] = 0;
    return param_1;
  }
  if ((0x4ff < (int)param_3) && ((int)param_3 < 0x521)) {
    iVar1 = sub_00101170();
    return iVar1;
  }
  if (param_3 < 0x45) {
                    /* WARNING: Read-only address (ram,0x001003b0) is written */
    BYTE_ARRAY_0010029c._276_4_ = unaff_ESI;
    iVar1 = (**(code **)(BYTE_ARRAY_0010029c + param_3 * 4))();
    return iVar1;
  }
  BYTE_ARRAY_0010029c[0x114] = 0;
  BYTE_ARRAY_0010029c[0x115] = 0;
  BYTE_ARRAY_0010029c[0x116] = 0;
  BYTE_ARRAY_0010029c[0x117] = 0;
  return 1;
}


