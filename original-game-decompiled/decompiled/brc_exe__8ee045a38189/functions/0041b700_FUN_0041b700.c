
/* ==== FUN_0041b700 @ 0041b700 ==== 
 * signature: undefined4 * __thiscall FUN_0041b700(void * this, int * param_1, char * param_2)
 * body: 0041b700-0041bbdc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0041b700(void *this,int *param_1,char *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea864;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00445fb0(this,param_1,param_2);
  *(undefined4 *)((int)this + 0xe0) = 0;
  DAT_00809fd4 = DAT_00809fd4 + 1;
  local_4 = 0;
  if (DAT_00809fd0 == (undefined4 *)0x0) {
    if (DAT_00809fcc == DAT_00809fc8) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xffc);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_00809fc4;
      puVar5 = (undefined4 *)puVar1[1];
      DAT_00809fc8 = puVar5 + 0x3ff;
      DAT_00809fc4 = puVar1;
      DAT_00809fcc = puVar5 + 3;
    }
    else {
      puVar5 = DAT_00809fcc;
      DAT_00809fcc = DAT_00809fcc + 3;
    }
  }
  else {
    puVar5 = DAT_00809fd0;
    DAT_00809fd0 = (undefined4 *)*DAT_00809fd0;
  }
  *(undefined4 **)((int)this + 0xdc) = puVar5;
  *puVar5 = puVar5;
  *(int *)(*(int *)((int)this + 0xdc) + 4) = *(int *)((int)this + 0xdc);
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined ***)this = &PTR_FUN_007f1f34;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f1f2c;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f1f20;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f1f18;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f1f08;
  *(undefined2 *)((int)this + 0x1bc) = 0;
  *(undefined2 *)((int)this + 0x19c) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined2 *)((int)this + 0x1b4) = 1;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(int **)((int)this + 0x1b8) = param_1;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined2 *)((int)this + 0xf8) = 0;
  *(undefined2 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x160) = 0x280;
  piVar3 = FUN_0046c780();
  iVar4 = (**(code **)(*piVar3 + 0x3c))();
  *(ushort *)((int)this + 0xfa) = (ushort)(iVar4 != 0);
  iVar4 = *(int *)(*(int *)((int)this + 0x94) + 0xa8);
  if (*(int *)(iVar4 + 0x1c) != 3) {
    *(undefined2 *)(iVar4 + 0x14) = 1;
  }
  *(undefined4 *)(iVar4 + 0x1c) = 3;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined2 *)((int)this + 0xc4) = 0;
  *(undefined2 *)((int)this + 0xca) = 0;
  *(undefined2 *)((int)this + 0xcc) = 0;
  *(undefined2 *)((int)this + 0xc6) = 0;
  *(undefined2 *)((int)this + 200) = 0;
  *(undefined2 *)((int)this + 0xce) = 0;
  *(undefined2 *)((int)this + 0x17c) = 0;
  *(undefined2 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined2 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined2 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  if (DAT_00809f3c == (int *)0x0) {
    FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_commonin_omt_cache_00802b58,1,1);
    FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_commonout_omt_cache_00802b44,1,1);
    DAT_00809f3c = FUN_0041d020(this,s_christieLCDIn_00800644,(char *)0x0);
    DAT_00809f40 = FUN_0041d020(this,s_pagerIn_00802b3c,(char *)0x0);
    _DAT_00809f44 = FUN_0041d020(this,s_pagerNoIn_00802b30,(char *)0x0);
    _DAT_00809f48 = FUN_0041d020(this,s_pagerRaceIn_00802b24,(char *)0x0);
    _DAT_00809f4c = FUN_0041d020(this,s_pagerReplayIn_00802b14,(char *)0x0);
    _DAT_00809f50 = FUN_0041d020(this,s_pagerYesIn_00802b08,(char *)0x0);
    _DAT_00809f54 = FUN_0041d020(this,s_tbQuitIn_008014d4,(char *)0x0);
    _DAT_00809f58 = FUN_0041d020(this,s_teresaLCDIn_00800628,(char *)0x0);
    _DAT_00809f5c = FUN_0041d020(this,s_cursorIn_008014e0,(char *)0x0);
    _DAT_00809f60 = FUN_0041d020(this,s_saddlebagIn_00802afc,(char *)0x0);
    _DAT_00809f64 = FUN_0041d020(this,s_sbFlapIn_00802af0,(char *)0x0);
    _DAT_00809f68 = FUN_0041d020(this,s_tbBagIn_008014ac,(char *)0x0);
    _DAT_00809f6c = FUN_0041d020(this,s_tbCameraIn_008014bc,(char *)0x0);
    _DAT_00809f70 = FUN_0041d020(this,s_tbHelpIn_008014a0,(char *)0x0);
    _DAT_00809f74 = FUN_0041d020(this,s_tbHomeIn_00801494,(char *)0x0);
    _DAT_00809f78 = FUN_0041d020(this,s_tbMapIn_008014b4,(char *)0x0);
    _DAT_00809f7c = FUN_0041d020(this,s_tbPagerIn_008014c8,(char *)0x0);
    _DAT_00809f80 = FUN_0041d020(this,s_christieLCDOut_00800634,(char *)0x0);
    _DAT_00809f84 = FUN_0041d020(this,s_pagerNoOut_00802ae4,(char *)0x0);
    _DAT_00809f88 = FUN_0041d020(this,s_pagerOut_00802ad8,(char *)0x0);
    _DAT_00809f8c = FUN_0041d020(this,s_pagerRaceOut_00802ac8,(char *)0x0);
    _DAT_00809f90 = FUN_0041d020(this,s_pagerReplayOut_00802ab8,(char *)0x0);
    _DAT_00809f94 = FUN_0041d020(this,s_pagerYesOut_00802aac,(char *)0x0);
    _DAT_00809f98 = FUN_0041d020(this,s_tbQuitOut_008001ec,(char *)0x0);
    _DAT_00809f9c = FUN_0041d020(this,s_teresaLCDOut_00800618,(char *)0x0);
    _DAT_00809fa0 = FUN_0041d020(this,s_cursorOut_008001f8,(char *)0x0);
    _DAT_00809fa4 = FUN_0041d020(this,s_saddlebagOut_00802a9c,(char *)0x0);
    _DAT_00809fa8 = FUN_0041d020(this,s_sbFlapOut_00802a90,(char *)0x0);
    _DAT_00809fac = FUN_0041d020(this,s_tbBagOut_008001bc,(char *)0x0);
    _DAT_00809fb0 = FUN_0041d020(this,s_tbCameraOut_008001d4,(char *)0x0);
    _DAT_00809fb4 = FUN_0041d020(this,s_tbHelpOut_008001b0,(char *)0x0);
    _DAT_00809fb8 = FUN_0041d020(this,s_tbHomeOut_008001a4,(char *)0x0);
    _DAT_00809fbc = FUN_0041d020(this,s_tbMapOut_008001c8,(char *)0x0);
    _DAT_00809fc0 = FUN_0041d020(this,s_tbPagerOut_008001e0,(char *)0x0);
    puVar5 = &DAT_00809f3c;
    do {
      (**(code **)(*(int *)*puVar5 + 0x1c))();
      puVar5 = puVar5 + 1;
    } while ((int)puVar5 < 0x809fc4);
  }
  (**(code **)(**(int **)(*(int *)((int)this + 0x1b8) + 0x25c) + 0x18))();
  ExceptionList = pvStack_c;
  return this;
}


