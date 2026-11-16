
/* ==== FUN_00434e54 @ 00434e54 ==== 
 * signature: uint __register FUN_00434e54(VARIANTARG * param_1, ULONG param_2)
 * body: 00434e54-00434e9a;00434ed5-00434f18
 * note: Independently verified entry; input bytes unchanged. Evidence: Original aligned routine starts immediately after float32 constant; current fake entry inside preceding constant must be removed.
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original aligned routine starts
   immediately after float32 constant; current fake entry inside preceding constant must be removed.
    */

uint FUN_00434e54(VARIANTARG *param_1,ULONG param_2)

{
  int iVar1;
  uint uVar2;
  ULONG extraout_EDX;
  
  if (*(char *)(param_2 + 0xc) == '\r') {
    param_2 = (param_1->n1).decVal.Hi32;
    param_1 = *(VARIANTARG **)&param_1->n1;
    if ((param_1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
      iVar1 = FUN_00409288(0x406710,CONCAT31((int3)(param_2 >> 8),1),
                           (undefined4 *)(DelphiKnownData_00434f19 + 0xb));
      FUN_004031a0(iVar1);
      param_2 = extraout_EDX;
    }
  }
  switch(*(undefined1 *)(param_2 + 0xc)) {
  default:
    iVar1 = FUN_00409288(0x406710,CONCAT31((int3)(param_2 >> 8),1),
                         (undefined4 *)(DelphiKnownData_00434f19 + 0xb));
    uVar2 = FUN_004031a0(iVar1);
    return uVar2;
  case 1:
    return (uint)*(byte *)&param_1->n1;
  case 2:
    return (int)*(char *)&param_1->n1;
  case 3:
    return (uint)(param_1->n1).n2.vt;
  case 4:
    return (int)(short)(param_1->n1).n2.vt;
  case 5:
  case 0x15:
    return *(uint *)&param_1->n1;
  case 6:
    return *(uint *)&param_1->n1;
  case 0x10:
    uVar2 = FUN_0040404c(param_1);
    return uVar2;
  case 0x12:
    return (uint)*(byte *)&param_1->n1;
  }
}


