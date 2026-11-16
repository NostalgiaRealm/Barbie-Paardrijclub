
/* ==== FUN_00443220 @ 00443220 ==== 
 * signature: undefined __thiscall FUN_00443220(void * this, char * param_1)
 * body: 00443220-00443415
 */

void __thiscall FUN_00443220(void *this,char *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  char *pcVar5;
  
  if (*(int *)((int)this + 0x7ec) != *(int *)(*(int *)((int)this + 0x1b8) + 0x3d4)) {
    return;
  }
  if (*(int *)((int)this + 0x7ec) != 0) goto LAB_004433fc;
  if (DAT_0080a0e4 != 0) {
    iVar2 = __strcmpi(param_1,s_delay_00800378);
    if ((iVar2 == 0) && (*(int *)((int)this + 0x6b8) == 1)) {
      if (DAT_0080a204 == 2) {
        FUN_0041de10((int)this);
        DAT_0080a204 = 0;
        return;
      }
      DAT_0080a204 = 0;
      *(undefined2 *)((int)this + 0x446) = 0;
      FUN_00447530(this);
      FUN_00447270(this,s_ExcitedLook_00805d80);
      FUN_00447270(this,s_M5Payoff_00806800);
      if ((*(short *)(*(int *)((int)this + 0x1b8) + 0x35e) == 0) ||
         (sVar1 = FUN_0041d120(this,0), sVar1 == 0)) {
        pcVar5 = s_db04018_008067f0;
      }
      else {
        pcVar5 = s_db04154_008067f8;
      }
      FUN_0041d190(this,pcVar5);
      FUN_0041d250(this,s_thunder2_008002d4);
      FUN_0041d250(this,s_db04019_008067e8);
      *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x35e) = 1;
    }
    else {
      iVar2 = __strcmpi(param_1,s_ExcitedLook_00805d80);
      if ((iVar2 == 0) && (*(int *)((int)this + 0x6b8) == 1)) {
        DAT_0080a204 = DAT_0080a204 + 1;
        FUN_00447270(this,s_LookLeft_00804cf8);
      }
      else {
        iVar2 = __strcmpi(param_1,s_M5Payoff_00806800);
        if ((iVar2 == 0) && (*(int *)((int)this + 0x6b8) == 1)) {
          DAT_0080a204 = DAT_0080a204 + 1;
        }
      }
    }
    goto LAB_004433fc;
  }
  iVar2 = __strcmpi(param_1,s_runOn_00804d0c);
  if ((iVar2 != 0) || (*(int *)((int)this + 0x6b8) != 1)) goto LAB_004433fc;
  if (*(int *)(*(int *)((int)this + 0x1b8) + 0x328) == 0) {
LAB_004433e4:
    pcVar5 = s_db0107_008067d8;
  }
  else {
    uVar3 = FUN_007dde82();
    uVar3 = uVar3 & 0x80000001;
    bVar4 = uVar3 == 0;
    if ((int)uVar3 < 0) {
      bVar4 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar4) goto LAB_004433e4;
    pcVar5 = s_db02020_008067e0;
  }
  FUN_0041d190(this,pcVar5);
  FUN_0041d230(this,s_db0108a_008067d0);
LAB_004433fc:
  if (DAT_0080a204 == 2) {
    FUN_0041d170(this,15000);
  }
  return;
}


