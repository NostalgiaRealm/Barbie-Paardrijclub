
/* ==== FUN_004aab70 @ 004aab70 ==== 
 * signature: undefined __thiscall FUN_004aab70(void * this, undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004aab70-004aadab
 */

void __thiscall FUN_004aab70(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *local_8;
  uint local_4;
  
  puVar8 = param_2;
  puVar6 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)((int)this + 4);
    if (param_2 <= (undefined4 *)(*(int *)((int)this + 8) - (int)puVar3 >> 2)) {
      if (param_2 < (undefined4 *)((int)puVar3 - (int)param_1 >> 2)) {
        iVar7 = (int)param_2 * 4;
        puVar6 = puVar3;
        for (puVar5 = puVar3 + -(int)param_2; puVar5 != puVar3; puVar5 = puVar5 + 1) {
          FUN_0045c3d0(puVar6,puVar5);
          puVar6 = puVar6 + 1;
        }
        puVar6 = *(undefined4 **)((int)this + 4);
        for (puVar3 = puVar6 + -(int)puVar8; param_1 != puVar3; puVar3 = puVar3 + -1) {
          puVar6 = puVar6 + -1;
          *puVar6 = puVar3[-1];
        }
        puVar6 = param_1 + (int)puVar8;
        if (param_1 != puVar6) {
          do {
            *param_1 = *param_3;
            param_1 = param_1 + 1;
          } while (param_1 != puVar6);
          *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
          return;
        }
      }
      else {
        for (; puVar6 != puVar3; puVar6 = puVar6 + 1) {
          FUN_0045c3d0(puVar6 + (int)puVar8,puVar6);
        }
        puVar6 = *(undefined4 **)((int)this + 4);
        for (puVar3 = param_1; puVar3 != puVar6; puVar3 = puVar3 + 1) {
          *puVar3 = *param_3;
        }
        puVar6 = *(undefined4 **)((int)this + 4);
        for (iVar7 = (int)param_2 - ((int)*(undefined4 **)((int)this + 4) - (int)param_1 >> 2);
            iVar7 != 0; iVar7 = iVar7 + -1) {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *param_3;
          }
          puVar6 = puVar6 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)puVar8 * 4;
      return;
    }
    local_8 = (undefined4 *)((int)puVar3 - *(int *)this >> 2);
    ppuVar4 = &param_2;
    if (param_2 <= local_8) {
      ppuVar4 = &local_8;
    }
    local_4 = (((int)puVar3 - *(int *)this >> 2) + (int)*ppuVar4) * 4;
    puVar5 = operator_new(local_4);
    puVar8 = *(undefined4 **)this;
    puVar3 = puVar5;
    while (puVar2 = puVar3, puVar1 = puVar8, puVar1 != param_1) {
      puVar8 = puVar1 + 1;
      puVar3 = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
      }
    }
    iVar7 = (int)param_1 - *(int *)this;
    param_1 = param_2;
    puVar8 = puVar5 + (iVar7 >> 2);
    do {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *param_3;
      }
      param_1 = (undefined4 *)((int)param_1 + -1);
      puVar8 = puVar8 + 1;
    } while (param_1 != (undefined4 *)0x0);
    puVar8 = *(undefined4 **)((int)this + 4);
    puVar3 = puVar5 + ((int)puVar6 - *(int *)this >> 2) + (int)param_2;
    while (puVar2 = puVar6, puVar1 = puVar3, puVar2 != puVar8) {
      puVar3 = puVar1 + 1;
      puVar6 = puVar2 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar2;
      }
    }
    local_8 = puVar5;
    FUN_007dd9e0(*(LPVOID *)this);
    iVar7 = *(int *)this;
    *(uint *)((int)this + 8) = (int)puVar5 + local_4;
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 4) = puVar5 + (*(int *)((int)this + 4) - iVar7 >> 2) + (int)param_2
    ;
  }
  return;
}


