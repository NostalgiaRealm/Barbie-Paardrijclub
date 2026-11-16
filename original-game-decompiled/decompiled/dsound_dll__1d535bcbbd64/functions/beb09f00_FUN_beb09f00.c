
/* ==== FUN_beb09f00 @ beb09f00 ==== 
 * signature: undefined4 __thiscall FUN_beb09f00(void * this, uint param_1, uint param_2, int * param_3, uint * param_4, int * param_5, int * param_6, uint param_7)
 * body: beb09f00-beb0a068
 */

undefined4 __thiscall
FUN_beb09f00(void *this,uint param_1,uint param_2,int *param_3,uint *param_4,int *param_5,
            int *param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)((int)this + 0x1c);
  if (((uVar1 <= param_1) || ((param_7 & 0xfffffffe) != 0)) ||
     ((uVar4 = uVar1, (param_7 & 1) == 0 && ((uVar1 < param_2 || (uVar4 = param_2, param_2 == 0)))))
     ) {
    return 0x80070057;
  }
  if (((param_5 == (int *)0x0) || (uVar5 = uVar4, param_6 == (int *)0x0)) &&
     (uVar5 = uVar1 - param_1, uVar4 <= uVar1 - param_1)) {
    uVar5 = uVar4;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
  puVar3 = *(uint **)((int)this + 0x88);
  if (puVar3 != (uint *)0x0) {
    do {
      if ((*puVar3 < param_1 + uVar5) && (param_1 < puVar3[1] + *puVar3)) break;
      puVar3 = (uint *)puVar3[2];
    } while (puVar3 != (uint *)0x0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
  if (puVar3 != (uint *)0x0) {
    return 0x88780032;
  }
  puVar3 = (uint *)FUN_beb08f20(0xc);
  if (puVar3 != (uint *)0x0) {
    *puVar3 = param_1;
    puVar3[1] = uVar5;
    EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
    puVar3[2] = *(uint *)((int)this + 0x88);
    *(uint **)((int)this + 0x88) = puVar3;
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
    iVar2 = *(int *)((int)this + 0x18);
    *param_3 = iVar2 + param_1;
    uVar1 = *(uint *)((int)this + 0x1c);
    if (uVar1 < param_1 + uVar5) {
      *param_4 = uVar1 - param_1;
      if ((param_5 != (int *)0x0) && (param_6 != (int *)0x0)) {
        *param_5 = iVar2;
        *param_6 = (uVar5 - uVar1) + param_1;
        return 0;
      }
    }
    else {
      *param_4 = uVar5;
      if ((param_5 != (int *)0x0) && (param_6 != (int *)0x0)) {
        *param_5 = 0;
        *param_6 = 0;
      }
    }
    return 0;
  }
  return 0x8007000e;
}


