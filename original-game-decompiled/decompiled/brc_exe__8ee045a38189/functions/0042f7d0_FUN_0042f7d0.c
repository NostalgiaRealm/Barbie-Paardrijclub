
/* ==== FUN_0042f7d0 @ 0042f7d0 ==== 
 * signature: int __fastcall FUN_0042f7d0(void * param_1)
 * body: 0042f7d0-0042f937
 */

int __fastcall FUN_0042f7d0(void *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  
  iVar3 = DAT_0080a0cc;
  if (DAT_0080a0cc == 0) {
    *(undefined4 *)((int)param_1 + 0x28c) = 1;
    if (*(int *)((int)param_1 + 0x1dc) == 0) {
      piVar1 = FUN_0041d020(param_1,s_barbieFeed_0080449c,(char *)0x0);
      *(int **)((int)param_1 + 0x1dc) = piVar1;
      (**(code **)(*piVar1 + 4))(0x43a20000,piVar1[2],piVar1[3]);
    }
    (**(code **)(**(int **)((int)param_1 + 0x1dc) + 0x30))(0);
    iVar3 = *(int *)((int)param_1 + 0x1dc);
    *(undefined4 *)(iVar3 + 0xe0) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x1dc) + 0xc4) + 4))(unaff_retaddr,1);
    (**(code **)(**(int **)((int)param_1 + 0x1dc) + 8))(0,0,0x43480000);
    (**(code **)(**(int **)((int)param_1 + 0x1e4) + 0x30))(1);
    FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_getFood_00804494,-1,0,0,1,0,0x70,0xffff,0,0);
    uVar2 = FUN_007dde82();
    iVar3 = (int)uVar2 / 3;
    iVar4 = (int)uVar2 % 3;
    if (iVar4 == 0) {
      iVar3 = unaff_retaddr + -1;
      switch(iVar3) {
      case 0:
        iVar3 = FUN_0041d7a0(param_1,s_DB0533_0080447c);
        return iVar3;
      case 1:
        iVar3 = FUN_0041d7a0(param_1,s_DB0532_00804474);
        return iVar3;
      case 2:
        iVar3 = FUN_0041d7a0(param_1,s_DB0534_0080446c);
        return iVar3;
      case 3:
        iVar3 = FUN_0041d7a0(param_1,s_DB0535_00804464);
      }
    }
    else {
      if (iVar4 == 1) {
        iVar3 = FUN_0041d7a0(param_1,s_DB0531_00804484);
        return iVar3;
      }
      if (iVar4 == 2) {
        iVar3 = FUN_0041d7a0(param_1,s_DB0536_0080448c);
        return iVar3;
      }
    }
  }
  return iVar3;
}


