
/* ==== FUN_00441f30 @ 00441f30 ==== 
 * signature: undefined __thiscall FUN_00441f30(void * this, char * param_1)
 * body: 00441f30-004421e4
 */

void __thiscall FUN_00441f30(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  if (*(int *)((int)this + 0x71c) == 0) {
    return;
  }
  iVar2 = __strcmpi(param_1,s_runOn_00804d0c);
  if (iVar2 == 0) {
    if (*(int *)((int)this + 0x6b8) == 5) {
      FUN_0041d170(this,100);
      return;
    }
    if (*(int *)((int)this + 0x6b8) != 1) {
      return;
    }
    FUN_0041d170(this,100);
    return;
  }
  iVar2 = __strcmpi(param_1,s_delay_00800378);
  if ((iVar2 != 0) || (*(int *)((int)this + 0x6b8) != 5)) {
    iVar2 = __strcmpi(param_1,s_delay_00800378);
    if (iVar2 != 0) {
      return;
    }
    if (*(int *)((int)this + 0x6b8) != 1) {
      return;
    }
    if (*(int *)((int)this + 0x7ec) != 5) {
      return;
    }
    *(undefined2 *)((int)this + 0x72c) = 1;
    FUN_0043eff0(*(int **)((int)this + 0x71c));
    FUN_0041e7b0(this);
    *(int *)(*(int *)((int)this + 0x1b8) + 800) = *(int *)(*(int *)((int)this + 0x1b8) + 800) + 1;
    if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 2) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d0) = 0x11;
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
      FUN_0041d250(this,s_db9023_00806570);
    }
    FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
    *(undefined4 *)((int)this + 0x7f4) = 0x4330;
    uVar3 = FUN_0041e6a0(this);
    if ((short)uVar3 == 0) {
      FUN_00447270(this,s_PagerDelay_00804bcc);
    }
    *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x35e) = 1;
    return;
  }
  FUN_0043eff0(*(int **)((int)this + 0x71c));
  if (*(int *)((int)this + 0x7ec) != 0) {
    if (*(int *)((int)this + 0x7ec) != 4) {
      return;
    }
    *(undefined2 *)((int)this + 0x728) = 1;
    FUN_0041d190(this,s_db04013_00806678);
    if (*(int *)((int)this + 0x724) != 3) {
      return;
    }
    *(int *)(*(int *)((int)this + 0x1b8) + 800) = *(int *)(*(int *)((int)this + 0x1b8) + 800) + 1;
    iVar2 = *(int *)((int)this + 0x1b8);
    iVar1 = *(int *)(iVar2 + 0x3d0);
    goto joined_r0x004420f1;
  }
  *(undefined2 *)((int)this + 0x72a) = 1;
  if (DAT_0080a1fc == 0) {
    FUN_0041d190(this,s_dc0484_008066a8);
    pcVar4 = s_db04011a_0080669c;
LAB_00442004:
    FUN_0041d250(this,pcVar4);
    FUN_0041d250(this,s_db04011b_00806680);
  }
  else if (DAT_0080a1fc == 1) {
    FUN_0041d190(this,s_dt0485_00806694);
    pcVar4 = s_db04012_0080668c;
    goto LAB_00442004;
  }
  if (*(int *)((int)this + 0x724) != 3) {
    return;
  }
  *(int *)(*(int *)((int)this + 0x1b8) + 800) = *(int *)(*(int *)((int)this + 0x1b8) + 800) + 1;
  iVar2 = *(int *)((int)this + 0x1b8);
  iVar1 = *(int *)(iVar2 + 0x3d0);
joined_r0x004420f1:
  if (iVar1 == 2) {
    *(undefined4 *)(iVar2 + 0x3d0) = 0x11;
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
  }
  FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
  *(undefined4 *)((int)this + 0x7f4) = 13000;
  uVar3 = FUN_0041e6a0(this);
  if ((short)uVar3 != 0) {
    return;
  }
  FUN_00447270(this,s_PagerDelay_00804bcc);
  return;
}


