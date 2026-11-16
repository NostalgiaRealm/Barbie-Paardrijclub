
/* ==== FUN_0044afe8 @ 0044afe8 ==== 
 * signature: undefined __register FUN_0044afe8(void)
 * body: 0044afe8-0044b074
 */

void FUN_0044afe8(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_stack_00000004;
  
  piVar4 = (int *)(*(int *)(in_stack_00000004 + 0xc) + -4);
  iVar3 = *(int *)(in_stack_00000004 + -4);
  while( true ) {
    iVar3 = iVar3 + 1;
    iVar2 = (**(code **)(**(int **)(*piVar4 + 0xfc) + 0x10))();
    if ((iVar2 <= iVar3) ||
       (bVar1 = FUN_0044ae90(*piVar4,iVar3), bVar1 <= *(byte *)(in_stack_00000004 + -5))) break;
    iVar2 = (**(code **)(**(int **)(*piVar4 + 0xfc) + 0x14))(*(int **)(*piVar4 + 0xfc),iVar3);
    if ((((uint)*(byte *)(iVar2 + 9) == *(byte *)(in_stack_00000004 + -5) + 1) &&
        (*(char *)(iVar2 + 8) == '\x02')) && (*(char *)(iVar2 + 0x10) != '\0')) {
      *(undefined1 *)(iVar2 + 0x10) = 0;
      FUN_0044b078(iVar3,*(byte *)(iVar2 + 9),0,0,*(int *)(in_stack_00000004 + 0xc));
      FUN_0044b91c((int *)*piVar4,iVar3);
    }
  }
  return;
}


