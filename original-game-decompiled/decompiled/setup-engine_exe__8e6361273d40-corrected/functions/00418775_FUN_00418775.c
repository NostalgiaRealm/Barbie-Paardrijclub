
/* ==== FUN_00418775 @ 00418775 ==== 
 * signature: undefined __register FUN_00418775(int param_1, short param_2)
 * body: 00418775-00418777
 */

void FUN_00418775(int param_1,short param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = TEdit_get_TabOrder(param_1);
  iVar3 = (int)(short)iVar3;
  if (-1 < iVar3) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0xb8);
    iVar2 = puVar1[2];
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = (short)iVar2 + -1;
    }
    if (iVar3 != param_2) {
      FUN_0040b8f8(puVar1,iVar3);
      FUN_0040b9bc(*(int **)(*(int *)(param_1 + 0x20) + 0xb8),(int)param_2,param_1);
    }
  }
  return;
}


