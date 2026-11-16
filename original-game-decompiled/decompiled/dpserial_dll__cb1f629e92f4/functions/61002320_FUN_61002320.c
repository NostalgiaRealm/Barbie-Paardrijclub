
/* ==== FUN_61002320 @ 61002320 ==== 
 * signature: undefined4 __thiscall FUN_61002320(void * this, int param_1, int param_2, uint param_3, uint * param_4, uint param_5)
 * body: 61002320-610024d0
 */

undefined4 __thiscall
FUN_61002320(void *this,int param_1,int param_2,uint param_3,uint *param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  
  iVar4 = param_2 * 0x9c;
  bVar2 = true;
  if (*(int *)((int)this + iVar4 + 0x70) == 0) {
    uVar6 = 0;
    puVar5 = (uint *)(iVar4 + 0x7c + (int)this);
    do {
      if (*puVar5 != 0) {
        uVar3 = FUN_61001e90(this,*puVar5);
        if (uVar3 != 0xffffffff) {
          iVar4 = FUN_61002320(this,param_1,uVar3,param_3,param_4,param_5);
          if (iVar4 < 0) {
            bVar2 = false;
          }
        }
      }
      if (!bVar2) {
        return 0x8877010e;
      }
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x10);
  }
  else if (*(int *)((int)this + iVar4 + 0x78) == 0) {
    puVar5 = LocalAlloc(0,param_5 + 4);
    if (puVar5 == (uint *)0x0) {
      return 0x80004005;
    }
    uVar6 = *puVar5 & 0x3ffffff ^ ((-(uint)((param_3 & 2) == 0) & 0xfffffffe) + 0xd) * 0x4000000;
    bVar1 = *(byte *)((int)this + iVar4 + 0x20);
    *puVar5 = uVar6;
    uVar6 = (bVar1 ^ uVar6) & 0xff ^ uVar6;
    *puVar5 = uVar6;
    uVar6 = ((uint)*(byte *)((int)this + param_1 * 0x9c + 0x20) << 8 ^ uVar6) & 0xff00 ^ uVar6;
    *puVar5 = uVar6;
    *puVar5 = (param_5 << 0x10 ^ uVar6) & 0x3ff0000 ^ uVar6;
    puVar7 = puVar5;
    for (uVar6 = param_5 >> 2; puVar7 = puVar7 + 1, uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar7 = *param_4;
      param_4 = param_4 + 1;
    }
    for (uVar6 = param_5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)puVar7 = (char)*param_4;
      param_4 = (uint *)((int)param_4 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    iVar4 = FUN_61006910((LPARAM)puVar5,param_5 + 4);
    if (iVar4 == 0) {
      return 0x8877010e;
    }
  }
  else {
    FUN_61007910(param_4,param_5,*(uint *)((int)this + iVar4 + 0x20),
                 *(uint *)((int)this + param_1 * 0x9c + 0x20),param_3 & 2);
  }
  return 0;
}


