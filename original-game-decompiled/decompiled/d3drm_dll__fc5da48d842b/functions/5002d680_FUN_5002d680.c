
/* ==== FUN_5002d680 @ 5002d680 ==== 
 * signature: int __cdecl FUN_5002d680(int * param_1)
 * body: 5002d680-5002d7d3
 */

int __cdecl FUN_5002d680(int *param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *puVar3;
  undefined4 local_5e4 [16];
  undefined1 auStack_5a4 [32];
  undefined1 auStack_584 [4];
  int iStack_580;
  int iStack_57c;
  undefined4 uStack_578;
  int iStack_520;
  int iStack_51c;
  
  if (param_1 == (int *)0x0) {
    FUN_500134b0(0x88760316);
    return 0;
  }
  puVar3 = local_5e4;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_5e4[0] = 0x6c;
  iVar2 = (**(code **)(*param_1 + 0x58))(param_1,local_5e4);
  if (iVar2 != 0) {
    FUN_500134b0(0x8876030f);
    return 0;
  }
  iVar2 = FUN_5002d1f0((int)auStack_5a4);
  if (iVar2 == 0) {
    FUN_500134b0(0x88760316);
    return 0;
  }
  iVar2 = FUN_50029b10(&iStack_580,param_1);
  if (iVar2 != 0) {
    FUN_500134b0(0x88760316);
    return 0;
  }
  iVar2 = FUN_5002d4c0((int *)&stack0xfffffa10,iStack_580,iStack_57c,uStack_578);
  if (iVar2 != 0) {
    return 0;
  }
  *(int **)(unaff_ESI + 0xc4) = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  if (iStack_520 != 0) {
    *(uint *)(unaff_EDI + 0xec) = *(uint *)(unaff_EDI + 0xec) | 2;
    uVar1 = FUN_5002b020((int)auStack_584,iStack_51c);
    *(uint *)(unaff_EDI + 0xf0) = uVar1;
  }
  return unaff_EDI;
}


