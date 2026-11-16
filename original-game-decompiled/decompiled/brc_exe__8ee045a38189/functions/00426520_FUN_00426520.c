
/* ==== FUN_00426520 @ 00426520 ==== 
 * signature: undefined __thiscall FUN_00426520(void * this, char * param_1)
 * body: 00426520-004267e8
 */

void __thiscall FUN_00426520(void *this,char *param_1)

{
  char *pcVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  undefined4 unaff_EDI;
  
  iVar2 = __strcmpi(param_1,s_delay_00800378);
  if (iVar2 == 0) {
    if (*(int *)((int)this + 0x1f8) != 0) {
      FUN_0041d190(this,s_db04089_00803930);
      FUN_0041db80(this,param_1);
      return;
    }
  }
  else {
    iVar2 = __strcmpi(param_1,s_raceStart_008039c8);
    if (iVar2 == 0) {
      *(undefined2 *)((int)this + 0x1ca) = 0;
      FUN_00447270(this,s_raceRun_00803b48);
      (**(code **)(*(int *)(*(int *)((int)this + 0x1cc) + 0xc4) + 0x18))(0);
      (**(code **)(*(int *)(*(int *)((int)this + 0x1d0) + 0xc4) + 0x18))(0);
      if (*(short *)((int)this + 0x240) != 0) {
        (**(code **)(*(int *)(*(int *)((int)this + 0x1d4) + 0xc4) + 0x18))(0);
      }
      (**(code **)(*(int *)this + 0x14))(0);
      *(undefined4 *)((int)this + 0x254) = 10;
      (**(code **)(*(int *)this + 0x18))(100);
      *(undefined2 *)((int)this + 0x24c) = 0x32;
      FUN_00426a80(this,0,0x40490000);
      FUN_0041db80(this,param_1);
      return;
    }
    iVar2 = __strcmpi(param_1,s_raceJump_00803ad4);
    if (iVar2 == 0) {
      FUN_00447270(this,s_raceRun_00803b48);
      *(undefined2 *)((int)this + 0x1c8) = 0;
      FUN_0041db80(this,param_1);
      return;
    }
    iVar2 = __strcmpi(param_1,s_raceCJump_00803ac8);
    if (iVar2 == 0) {
      FUN_00447270(this,s_raceCRun_00803b3c);
      *(undefined2 *)((int)this + 600) = 0;
      FUN_0041db80(this,param_1);
      return;
    }
    iVar2 = __strcmpi(param_1,s_raceAbortGo_008039d4);
    if (iVar2 == 0) {
      FUN_00447270(this,s_raceRun_00803b48);
      *(undefined2 *)((int)this + 0x24c) = 300;
      FUN_00426a80(this,0,0x4072c000);
      *(undefined2 *)((int)this + 0x25a) = 0;
      *(undefined2 *)((int)this + 0x1c8) = 0;
      FUN_0041db80(this,param_1);
      return;
    }
    iVar2 = __strcmpi(param_1,s_raceCStart_008039bc);
    if (iVar2 == 0) {
      FUN_00447270(this,s_raceCRun_00803b3c);
      (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0xc4) + 0x18))(0);
      (**(code **)(*(int *)this + 0x14))(0);
      *(undefined4 *)((int)this + 0x254) = 10;
      (**(code **)(*(int *)this + 0x18))(100);
      DVar3 = GetTickCount();
      uVar4 = DVar3 % 3;
      if (uVar4 == 0) {
        unaff_EDI = 0x435c0000;
      }
      else if (uVar4 == 1) {
        unaff_EDI = 0x43390000;
      }
      else if (uVar4 == 2) {
        unaff_EDI = 0x43160000;
      }
      (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0x1c) + 8))(unaff_EDI,0,0);
      pcVar1 = *(char **)((int)this + 0x22c);
      if (pcVar1 != (&PTR_s_csand10_00803500)[*(int *)((int)this + 0x1fc)]) {
        if (pcVar1 != (char *)0x0) {
          FUN_0044c510(*(void **)((int)this + 0x1b8),pcVar1);
        }
        pcVar1 = (&PTR_s_csand10_00803500)[*(int *)((int)this + 0x1fc)];
        *(char **)((int)this + 0x22c) = pcVar1;
        if (*(short *)((int)this + 0x280) != 0) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),pcVar1,-1,0,0,0,1,(short)DAT_0080a098,0xffff,0,
                       0);
        }
      }
    }
  }
  FUN_0041db80(this,param_1);
  return;
}


