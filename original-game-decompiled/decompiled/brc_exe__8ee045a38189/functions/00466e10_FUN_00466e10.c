
/* ==== FUN_00466e10 @ 00466e10 ==== 
 * signature: uint __thiscall FUN_00466e10(void * this, short param_1, int * param_2)
 * body: 00466e10-00466f7c
 */

uint __thiscall FUN_00466e10(void *this,short param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  short sVar5;
  int *piVar6;
  longlong lVar7;
  short unaff_retaddr;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)((int)this + 0x3c);
  piVar3 = *(int **)(iVar1 + 0x28);
  piVar6 = (int *)*piVar3;
  if (piVar6 != piVar3) {
    local_14 = (int)(short)param_2;
    do {
      iVar2 = piVar6[2];
      local_10 = *(int *)(iVar2 + 0xac);
      local_c = *(int *)(iVar2 + 0xb0);
      local_8 = *(int *)(iVar2 + 0xb4);
      local_4 = *(int *)(iVar2 + 0xb8);
      if ((((param_1 < local_10) || (local_14 < local_c)) || (local_8 <= param_1)) ||
         (local_4 <= local_14)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)0x1;
      }
      if ((short)piVar3 != 0) {
        lVar7 = __ftol();
        param_1 = (short)lVar7;
        lVar7 = __ftol();
        piVar3 = (int *)lVar7;
        param_2 = piVar3;
        break;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(iVar1 + 0x28));
  }
  if (piVar6 == *(int **)(iVar1 + 0x28)) {
    return (uint)piVar3 & 0xffff0000;
  }
  sVar5 = (short)param_2;
  if (*(short *)((int)this + 0x82) != 0) {
    if ((((int)param_1 < *(int *)((int)this + 0xa8)) || ((int)sVar5 < *(int *)((int)this + 0xac)))
       || ((*(int *)((int)this + 0xb0) <= (int)param_1 || (*(int *)((int)this + 0xb4) <= (int)sVar5)
           ))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    if ((short)uVar4 == 0) {
      return uVar4;
    }
  }
  (**(code **)(*(int *)this + 0x68))(&local_10);
  if (((local_14 <= unaff_retaddr) && (local_10 <= sVar5)) &&
     ((unaff_retaddr < local_c && (sVar5 < local_8)))) {
    return 1;
  }
  return 0;
}


