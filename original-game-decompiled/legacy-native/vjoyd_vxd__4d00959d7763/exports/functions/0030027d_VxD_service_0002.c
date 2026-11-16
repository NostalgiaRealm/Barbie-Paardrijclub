
/* ==== VxD_service_0002 @ 0030027d ==== 
 * signature: undefined VxD_service_0002(void)
 * body: 0030027d-003002c3
 */

undefined4 __regparm3 VxD_service_0002(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  piVar1 = *(int **)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xec8);
  if ((piVar1 == (int *)0x0) || (*param_3 != 0x18)) {
    uVar2 = 0x80070057;
  }
  else {
    param_3[1] = *(uint *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xec0) & 7;
    param_3[2] = *piVar1;
    param_3[3] = piVar1[10];
    param_3[4] = piVar1[0xb];
    param_3[5] = piVar1[0xc];
    uVar2 = 0;
  }
  return uVar2;
}


