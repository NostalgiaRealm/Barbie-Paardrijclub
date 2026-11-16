
/* ==== FUN_0041fbd4 @ 0041fbd4 ==== 
 * signature: undefined __register FUN_0041fbd4(int param_1)
 * body: 0041fbd4-0041fc60
 */

void FUN_0041fbd4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar3;
  undefined1 *puVar4;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x104) != '\0') {
    iVar1 = FUN_00416720(*(int *)(param_1 + 4));
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        if (*(char *)(param_1 + 0x18) == '\0') {
          puVar4 = &stack0xfffffffc;
          iVar2 = FUN_004166f0(*(int *)(param_1 + 4),iVar3);
          FUN_0041fb44(iVar2,extraout_EDX,extraout_ECX,(int)puVar4);
        }
        else {
          puVar4 = &stack0xfffffffc;
          iVar2 = FUN_004166f0(*(int *)(param_1 + 4),iVar3);
          FUN_0041fb8c(iVar2,extraout_EDX_00,extraout_ECX_00,(int)puVar4);
        }
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0041ff28(param_1,(uint)*(ushort *)(param_1 + 0x1a));
  }
  return;
}


