
/* ==== FUN_61002be0 @ 61002be0 ==== 
 * signature: undefined4 __stdcall FUN_61002be0(void * param_1, uint param_2, uint param_3)
 * body: 61002be0-61002d38
 */

undefined4 FUN_61002be0(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar2 = FUN_61001e90(param_1,param_2);
  uVar3 = FUN_61001e90(param_1,param_3);
  if (uVar2 != 0xffffffff) {
    iVar1 = uVar2 * 0x9c;
    if (*(int *)((int)param_1 + iVar1 + 0x70) != 1) {
      if ((uVar3 != 0xffffffff) && (*(int *)((int)param_1 + uVar3 * 0x9c + 0x70) != 0)) {
        uVar5 = 0;
        puVar4 = (uint *)(iVar1 + 0x7c + (int)param_1);
        local_4 = *(uint *)((int)param_1 + uVar3 * 0x9c + 0x20);
        do {
          if (*puVar4 == local_4) {
            local_8 = *(uint *)((int)param_1 + iVar1 + 0x20);
            local_c = 0x21;
            FUN_61001a50(param_1,uVar2,&local_c,0xc);
            *(undefined4 *)((int)param_1 + (uVar2 * 0x27 + uVar5) * 4 + 0x7c) = 0;
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 != (uint *)0x0) {
              uVar2 = *puVar4;
              *puVar4 = uVar2 & 0x3ffffff | 0x1c000000;
              *puVar4 = uVar2 & 0x3ffff00 | 0x1c000000;
              *puVar4 = uVar2 & 0x3ff0000 | 0x1c000000;
              *puVar4 = 0x1c0c0000;
              puVar4[1] = local_c;
              puVar4[2] = local_8;
              puVar4[3] = local_4;
              FUN_61006910((LPARAM)puVar4,0x10);
              return 0;
            }
            return 0x8007000e;
          }
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0x10);
        return 0x88770096;
      }
      return 0x88770096;
    }
  }
  return 0x88770096;
}


