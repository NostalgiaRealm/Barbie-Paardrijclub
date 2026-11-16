
/* ==== FUN_00405060 @ 00405060 ==== 
 * signature: char __register FUN_00405060(undefined * param_1)
 * body: 00405060-004050d2
 */

char FUN_00405060(undefined *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (param_1 == &DAT_0047e038) {
      FUN_004051cf(&DAT_0047e038);
      param_1 = &DAT_0047e038;
      if (DAT_0047e03c == 0xd7b1) goto LAB_00405069;
    }
    FUN_00402730(0x68);
    return '\x1a';
  }
LAB_00405069:
  uVar3 = *(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 0x10) <= uVar3) {
    iVar2 = (**(code **)(param_1 + 0x1c))();
    if (iVar2 != 0) {
      FUN_00402730(iVar2);
      return '\x1a';
    }
    uVar3 = *(uint *)(param_1 + 0xc);
    if (*(uint *)(param_1 + 0x10) <= uVar3) {
      *(undefined1 *)(*(int *)(param_1 + 0x14) + uVar3) = 0x1a;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      return '\x1a';
    }
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + uVar3);
  if (cVar1 != '\x1a') {
    *(uint *)(param_1 + 0xc) = uVar3 + 1;
  }
  return cVar1;
}


