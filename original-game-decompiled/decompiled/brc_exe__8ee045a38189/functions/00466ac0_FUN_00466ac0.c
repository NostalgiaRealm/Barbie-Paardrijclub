
/* ==== FUN_00466ac0 @ 00466ac0 ==== 
 * signature: undefined __thiscall FUN_00466ac0(void * this, int * param_1, short param_2, short param_3, int * param_4)
 * body: 00466ac0-00466b79
 */

/* WARNING: Removing unreachable block (ram,0x00466b3d) */

void __thiscall FUN_00466ac0(void *this,int *param_1,short param_2,short param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20;
  
  local_20 = (int)param_2;
  iVar3 = (int)param_3;
  iVar4 = *(short *)((int)this + 0x13c) + local_20;
  iVar1 = param_4[3];
  if (*(short *)((int)this + 0x120) != 0) {
    local_20 = local_20 + *(short *)((int)this + 0x100);
    iVar4 = iVar4 + *(short *)((int)this + 0x100);
  }
  iVar5 = param_4[1];
  if ((((iVar5 < iVar1) && (iVar2 = *param_4, iVar2 < iVar4)) && (iVar3 < iVar1)) &&
     (iVar6 = param_4[2], local_20 < iVar6)) {
    if (local_20 < iVar2) {
      local_20 = iVar2;
    }
    if (iVar5 <= iVar3) {
      iVar5 = iVar3;
    }
    if (iVar4 < iVar6) {
      iVar6 = iVar4;
    }
    (**(code **)(*param_1 + 0x40))
              (local_20,iVar5,iVar6,iVar1,1,(int)this + 0x108,(int)this + 0x102,(int)this + 0x114);
  }
  return;
}


