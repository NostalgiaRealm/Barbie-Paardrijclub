
/* ==== FUN_00445d21 @ 00445d21 ==== 
 * signature: undefined __register FUN_00445d21(void)
 * body: 00445d21-00445d23
 */

/* WARNING: Instruction at (ram,0x00445d4a) overlaps instruction at (ram,0x00445d47)
    */

void FUN_00445d21(void)

{
  ULONG *pUVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  VARIANTARG *pVVar6;
  undefined2 in_CS;
  VARIANTARG *in_stack_0000000c;
  VARIANTARG *in_stack_00000010;
  undefined4 in_stack_00000015;
  undefined3 in_stack_00000019;
  undefined1 *puStack_4;
  
  puStack_4 = (undefined1 *)CONCAT22(puStack_4._2_2_,in_CS);
  piVar3 = (int *)CONCAT31(in_stack_00000019,in_stack_00000015._3_1_);
  uVar2 = in((short)in_stack_00000010);
  *puStack_4 = uVar2;
  uVar2 = in((short)in_stack_00000010);
  puStack_4[1] = uVar2;
  *(char *)piVar3 = (char)*piVar3 + in_stack_00000015._3_1_;
  *piVar3 = (int)(*piVar3 + (int)piVar3);
  iVar4 = *piVar3;
  *(char *)piVar3 = (char)*piVar3 + in_stack_00000015._3_1_;
  if (SCARRY1((char)iVar4,in_stack_00000015._3_1_) == (char)*piVar3 < '\0') {
    pcVar5 = (char *)((int)piVar3 + 1);
    *(char *)((int)pcVar5 * 2) = *(char *)((int)pcVar5 * 2) + (char)pcVar5;
    *pcVar5 = *pcVar5 + (char)pcVar5;
    FreeLibrary(*(HMODULE *)((int)&in_stack_00000010->n1 + 8));
    pVVar6 = (VARIANTARG *)DelphiKnownData_00445d24;
  }
  else {
    pUVar1 = &in_stack_00000010[0x445d2].n1.decVal.Hi32;
    *pUVar1 = *pUVar1 + 1;
    pVVar6 = in_stack_00000010;
    in_stack_00000010 = in_stack_0000000c;
  }
  FUN_00403ca0(in_stack_00000010,(char *)pVVar6);
  return;
}


