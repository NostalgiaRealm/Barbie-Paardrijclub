
/* ==== FUN_1018_02ec @ 1018:02ec ==== 
 * signature: undefined __stdcall16far FUN_1018_02ec(void)
 * body: 1018:02ec-1018:035a;1018:035c-1018:0370;1018:0372-1018:038a
 */

int __stdcall16far FUN_1018_02ec(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_stack_0000000c;
  undefined2 in_stack_0000000e;
  undefined2 uVar4;
  
  uVar4 = 0x1060;
  if (*(long *)(in_stack_0000000c + 0x44) == -1) {
    uVar2 = *(undefined4 *)(in_stack_0000000c + 0x34);
    if (*(long *)((int)uVar2 + 0x3c) == 0) {
      iVar3 = 0;
    }
    else {
      puVar1 = (undefined2 *)((int)uVar2 + 0x3c);
      iVar3 = (*(code *)*puVar1)();
    }
    if (0 < iVar3) {
      iVar3 = FUN_1018_01c4(uVar2,in_stack_0000000c,in_stack_0000000e,uVar4);
    }
  }
  else if (*(long *)(in_stack_0000000c + 0x3c) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(code *)*(undefined2 *)(in_stack_0000000c + 0x3c))();
  }
  if (-1 < iVar3) {
    Ordinal_439();
  }
  return iVar3;
}


