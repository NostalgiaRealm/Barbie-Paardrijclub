
/* ==== FUN_beaf2750 @ beaf2750 ==== 
 * signature: undefined __thiscall FUN_beaf2750(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: beaf2750-beaf2885
 */

void __thiscall FUN_beaf2750(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  if (*(int *)((int)this + 0x20) == 0) {
    return;
  }
  FUN_beaf2b50(this,(int *)0x0,&local_8,&local_4);
  local_4 = local_4 - local_8;
  if (local_4 < 0) {
    local_4 = local_4 + *(int *)((int)this + 8);
  }
  iVar4 = local_8 + local_4;
  iVar1 = param_2 + param_1;
  if ((local_4 == 0) || (param_2 == 0)) {
LAB_beaf27fa:
    bVar3 = false;
  }
  else if (local_8 == param_1) {
    bVar3 = true;
  }
  else if ((local_8 < param_1) && (param_1 < iVar4)) {
    bVar3 = true;
  }
  else if ((param_1 < local_8) && (local_8 < iVar1)) {
    bVar3 = true;
  }
  else {
    iVar2 = *(int *)((int)this + 8);
    if ((iVar4 < iVar2) || (iVar4 - iVar2 <= param_1)) {
      if ((iVar1 < iVar2) || (iVar1 - iVar2 <= local_8)) goto LAB_beaf27fa;
      bVar3 = true;
    }
    else {
      bVar3 = true;
    }
  }
  if (bVar3) goto LAB_beaf2875;
  bVar3 = false;
  if (param_3 != 0) {
    iVar1 = param_3 + param_4;
    if ((local_4 == 0) || (param_4 == 0)) {
LAB_beaf286f:
      bVar3 = false;
    }
    else if (local_8 == param_3) {
      bVar3 = true;
    }
    else if ((local_8 < param_3) && (param_3 < iVar4)) {
      bVar3 = true;
    }
    else if ((param_3 < local_8) && (local_8 < iVar1)) {
      bVar3 = true;
    }
    else {
      iVar2 = *(int *)((int)this + 8);
      if ((iVar4 < iVar2) || (iVar4 - iVar2 <= param_3)) {
        if ((iVar1 < iVar2) || (iVar1 - iVar2 <= local_8)) goto LAB_beaf286f;
        bVar3 = true;
      }
      else {
        bVar3 = true;
      }
    }
  }
  if (!bVar3) {
    return;
  }
LAB_beaf2875:
  FUN_beaf2ed0((int)this);
  return;
}


