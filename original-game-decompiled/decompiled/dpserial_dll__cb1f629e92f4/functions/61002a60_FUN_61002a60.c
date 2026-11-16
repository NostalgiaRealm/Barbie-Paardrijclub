
/* ==== FUN_61002a60 @ 61002a60 ==== 
 * signature: undefined4 __stdcall FUN_61002a60(void * param_1, uint param_2, uint param_3)
 * body: 61002a60-61002bde
 */

undefined4 FUN_61002a60(void *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  uVar2 = FUN_61001e90(param_1,param_3);
  if ((uVar1 == 0xffffffff) || (iVar4 = uVar1 * 0x9c, *(int *)(iVar4 + 0x70 + (int)param_1) == 1)) {
    return 0x88770096;
  }
  if ((uVar2 != 0xffffffff) && (*(int *)((int)param_1 + uVar2 * 0x9c + 0x70) != 0)) {
    uVar6 = 0;
    local_4 = *(uint *)((int)param_1 + uVar2 * 0x9c + 0x20);
    puVar3 = (uint *)(iVar4 + 0x7c + (int)param_1);
    puVar5 = puVar3;
    do {
      if (*puVar5 == local_4) {
        return 0x88770096;
      }
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x10);
    uVar6 = 0;
    do {
      if (*puVar3 == 0) {
        local_c = 7;
        local_8 = *(uint *)(iVar4 + 0x20 + (int)param_1);
        FUN_61001a50(param_1,uVar1,&local_c,0xc);
        *(undefined4 *)((int)param_1 + (uVar1 * 0x27 + uVar6) * 4 + 0x7c) =
             *(undefined4 *)((int)param_1 + uVar2 * 0x9c + 0x20);
        puVar3 = LocalAlloc(0,0x10);
        if (puVar3 != (uint *)0x0) {
          uVar1 = *puVar3;
          *puVar3 = uVar1 & 0x3ffffff | 0x1c000000;
          *puVar3 = uVar1 & 0x3ffff00 | 0x1c000000;
          *puVar3 = uVar1 & 0x3ff0000 | 0x1c000000;
          *puVar3 = 0x1c0c0000;
          puVar3[1] = local_c;
          puVar3[2] = local_8;
          puVar3[3] = local_4;
          FUN_61006910((LPARAM)puVar3,0x10);
          return 0;
        }
        return 0x8007000e;
      }
      puVar3 = puVar3 + 1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x10);
    return 0x80004005;
  }
  return 0x88770096;
}


