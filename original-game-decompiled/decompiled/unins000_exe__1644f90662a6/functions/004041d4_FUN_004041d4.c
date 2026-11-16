
/* ==== FUN_004041d4 @ 004041d4 ==== 
 * signature: char __register FUN_004041d4(undefined * param_1)
 * body: 004041d4-00404246
 */

char FUN_004041d4(undefined *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (param_1 == &DAT_0040e038) {
      FUN_00404343(&DAT_0040e038);
      param_1 = &DAT_0040e038;
      if (DAT_0040e03c == 0xd7b1) goto LAB_004041dd;
    }
    FUN_0040266c(0x68);
    return '\x1a';
  }
LAB_004041dd:
  uVar3 = *(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 0x10) <= uVar3) {
    iVar2 = (**(code **)(param_1 + 0x1c))();
    if (iVar2 != 0) {
      FUN_0040266c(iVar2);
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


