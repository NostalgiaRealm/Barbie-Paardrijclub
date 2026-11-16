/* Supplemental reconstructed pseudocode for FUN_00466ac0 at 00466ac0.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00466ac0, 00466b79]]
 */

void __thiscall FUN_00466ac0(void *this,int *param_1,short param_2,short param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar6 = (int)param_2;
  iVar4 = (int)param_3;
  iVar5 = *(short *)((int)this + 0x13c) + iVar6;
  iVar7 = param_4[3];
  if (*(short *)((int)this + 0x120) != 0) {
    iVar6 = iVar6 + *(short *)((int)this + 0x100);
    iVar5 = iVar5 + *(short *)((int)this + 0x100);
  }
  iVar1 = param_4[1];
  if ((((iVar1 < iVar7) && (iVar2 = *param_4, iVar2 < iVar5)) && (iVar4 < iVar7)) &&
     (iVar3 = param_4[2], iVar6 < iVar3)) {
    local_20 = iVar6;
    if (iVar6 < iVar2) {
      local_20 = iVar2;
    }
    local_1c = iVar1;
    if (iVar1 <= iVar4) {
      local_1c = iVar4;
    }
    local_18 = iVar3;
    if (iVar5 < iVar3) {
      local_18 = iVar5;
    }
  }
  else {
    iVar7 = local_14;
    if (true) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x40))
            (local_20,local_1c,local_18,iVar7,1,(int)this + 0x108,(int)this + 0x102,
             (int)this + 0x114);
  return;
}

