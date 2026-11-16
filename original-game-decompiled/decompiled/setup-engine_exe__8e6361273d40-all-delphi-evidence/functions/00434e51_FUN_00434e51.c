
/* ==== FUN_00434e51 @ 00434e51 ==== 
 * signature: uint __register FUN_00434e51(int param_1, ULONG param_2)
 * body: 00434e51-00434e53
 */

uint FUN_00434e51(int param_1,ULONG param_2)

{
  VARIANTARG *pVVar1;
  int iVar2;
  uint uVar3;
  ULONG extraout_EDX;
  char in_CF;
  
  pVVar1 = (VARIANTARG *)
           CONCAT31((int3)((uint)(param_1 + 1) >> 8),((char)(param_1 + 1) + -0x46) - in_CF);
  if (*(char *)(param_2 + 0xc) == '\r') {
    param_2 = (pVVar1->n1).decVal.Hi32;
    pVVar1 = *(VARIANTARG **)&pVVar1->n1;
    if ((pVVar1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
      iVar2 = FUN_00409288(0x406710,CONCAT31((int3)(param_2 >> 8),1),
                           (undefined4 *)(DelphiKnownData_00434f1c + 8));
      FUN_004031a0(iVar2);
      param_2 = extraout_EDX;
    }
  }
  switch(*(undefined1 *)(param_2 + 0xc)) {
  default:
    iVar2 = FUN_00409288(0x406710,CONCAT31((int3)(param_2 >> 8),1),
                         (undefined4 *)(DelphiKnownData_00434f1c + 8));
    uVar3 = FUN_004031a0(iVar2);
    return uVar3;
  case 1:
    return (uint)*(byte *)&pVVar1->n1;
  case 2:
    return (int)*(char *)&pVVar1->n1;
  case 3:
    return (uint)(pVVar1->n1).n2.vt;
  case 4:
    return (int)(short)(pVVar1->n1).n2.vt;
  case 5:
  case 0x15:
    return *(uint *)&pVVar1->n1;
  case 6:
    return *(uint *)&pVVar1->n1;
  case 0x10:
    uVar3 = FUN_0040404c(pVVar1);
    return uVar3;
  case 0x12:
    return (uint)*(byte *)&pVVar1->n1;
  }
}


