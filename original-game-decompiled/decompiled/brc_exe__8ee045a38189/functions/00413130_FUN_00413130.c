
/* ==== FUN_00413130 @ 00413130 ==== 
 * signature: undefined __fastcall FUN_00413130(int param_1)
 * body: 00413130-0041329f
 */

void __fastcall FUN_00413130(int param_1)

{
  LPCSTR pCVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 local_260 [4];
  undefined2 uStack_250;
  undefined4 local_214;
  undefined4 local_210;
  char acStack_20c [256];
  char acStack_10c [256];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea23b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00469ed0(local_260);
  local_4 = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xec) + 0x94);
    local_214 = *(undefined4 *)(iVar3 + 0xb4);
    local_210 = *(undefined4 *)(iVar3 + 0xb8);
    (**(code **)(*DAT_0080a48c + 8))();
    FUN_007de09e(acStack_20c,(byte *)s_Mouse___d__d__00801ea0);
    uStack_250 = 1;
    FUN_0046a310(local_260,*(int **)(*(int *)(*(int *)(param_1 + 0x3c) + 0x5c) + 0x24));
    FUN_0046a360((int)local_260);
    FUN_0046a910(local_260,0,0,0);
    FUN_0046af90(local_260,0,0,0x280,0x10);
    sVar2 = -1;
    pCVar1 = "j";
    FUN_0046a910(local_260,0xffff,0xffff,0xffff);
    iVar4 = 0;
    iVar3 = 0;
    FUN_004132a0(&stack0xfffffd7c,acStack_20c);
    FUN_0046b740(local_260,pCVar1,sVar2,iVar3,iVar4);
    iVar4 = 0;
    iVar3 = 0x96;
    FUN_004132a0(&stack0xfffffd7c,acStack_10c);
    FUN_0046b740(local_260,pCVar1,sVar2,iVar3,iVar4);
    FUN_0046a780((int)local_260);
  }
  local_4 = 0xffffffff;
  FUN_0046a140(local_260);
  ExceptionList = pvStack_c;
  return;
}


