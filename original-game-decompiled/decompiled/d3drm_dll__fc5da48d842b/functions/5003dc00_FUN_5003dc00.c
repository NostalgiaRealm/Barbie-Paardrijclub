
/* ==== FUN_5003dc00 @ 5003dc00 ==== 
 * signature: int __cdecl FUN_5003dc00(int param_1)
 * body: 5003dc00-5003dce7
 */

int __cdecl FUN_5003dc00(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBP;
  float fStack_30;
  undefined4 *puStack_2c;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x9c);
  fStack_30 = (float)(param_1 + 0xb4);
  puStack_2c = (undefined4 *)(param_1 + 0xb0);
  iVar2 = (**(code **)(*piVar1 + 0x28))();
  if ((iVar2 != -0x7789fce3) && (-1 < iVar2)) {
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
    if (-1 < iVar2) {
      *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xb8);
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&fStack_30,&stack0xffffffdc);
      if (-1 < iVar2) {
        *(float *)(param_1 + 0xe8) = (float)(param_1 + 0xbc);
        *(undefined4 **)(param_1 + 0xec) = (undefined4 *)(param_1 + 0xb8);
        *(int **)(param_1 + 0xf0) = piVar1;
        *(float *)(param_1 + 0xf4) = fStack_30;
        *(undefined4 **)(param_1 + 0xf8) = puStack_2c;
        *(undefined4 *)(param_1 + 0xfc) = unaff_EBP;
        FUN_50015860(param_1,(float *)(param_1 + 0xe8),(float *)(param_1 + 0xf4));
        iVar2 = 0;
        *(undefined4 *)(param_1 + 0xa4) = 1;
      }
    }
  }
  return iVar2;
}


