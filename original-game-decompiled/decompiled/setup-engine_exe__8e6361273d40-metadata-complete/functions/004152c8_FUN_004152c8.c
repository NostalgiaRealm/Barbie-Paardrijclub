
/* ==== FUN_004152c8 @ 004152c8 ==== 
 * signature: undefined1 __register FUN_004152c8(void)
 * body: 004152c8-0041534c
 */

undefined1 FUN_004152c8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  int in_stack_00000004;
  RECT local_28;
  tagRECT local_18;
  undefined1 local_5;
  
  local_5 = 1;
  puVar1 = *(undefined4 **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x20) + 0xb0);
  iVar2 = FUN_0040b99c((int)puVar1,*(int *)(in_stack_00000004 + -4));
  do {
    do {
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = iVar2 + -1;
      iVar3 = FUN_0040b954(puVar1,iVar2);
    } while ((*(byte *)(iVar3 + 0x34) & 0x40) == 0);
    FUN_00414b30(iVar3,&local_28.left);
    IntersectRect(&local_18,(RECT *)(in_stack_00000004 + -0x14),&local_28);
    BVar4 = EqualRect(&local_18,(RECT *)(in_stack_00000004 + -0x14));
  } while (BVar4 == 0);
  return local_5;
}


