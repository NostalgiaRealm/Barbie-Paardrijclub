
/* ==== FUN_54443a50 @ 54443a50 ==== 
 * signature: int __cdecl FUN_54443a50(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 54443a50-54443c25
 */

int __cdecl FUN_54443a50(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  uint local_24;
  float local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(void **)(param_1 + 0x2be8) == (void *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar3 = FUN_54441d70(*(void **)(param_1 + 0x2be8),(int *)&local_24,&local_1c,&local_c);
  if (iVar3 == 0) {
    local_1c = local_1c + -1;
    local_10 = local_24 >> 0x18;
    local_24 = local_24 & 0xffffff;
    local_8 = *(int *)(param_4 + 8);
    iVar3 = *(int *)(param_4 + 4);
    piVar5 = (int *)(*(int *)(param_4 + 0xc) + 0x10);
    local_4 = *(int *)(param_4 + 0x10);
    if (*(int *)(param_1 + 0x2be4) == 0) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        puVar1 = (uint *)(iVar3 + 0x10);
        iVar3 = iVar3 + local_8;
        *piVar5 = (((*puVar1 >> 0x18) * local_10) / 0xff << 0x10 |
                  ((*puVar1 & 0xff) * local_1c) / 0xff) * 0x100 + local_24;
        piVar5[1] = local_c;
        piVar5 = (int *)((int)piVar5 + local_4);
      }
    }
    else if (param_3 != 0) {
      do {
        iVar4 = (*(uint *)(iVar3 + 0x10) >> 0x18) * local_10;
        fVar2 = (float)(*(uint *)(iVar3 + 0x10) & 0xff) * 0.003921569;
        local_20 = (float)(*(uint *)(iVar3 + 0x14) & 0xff) * 0.003921569;
        local_20 = (fVar2 - local_20 * fVar2) * 3.0 * 0.25 + local_20;
        if (0.0 <= local_20) {
          if (0x3f800000 < (int)local_20) {
            local_20 = 1.0;
          }
        }
        else {
          local_20 = 0.0;
        }
        local_18 = local_1c;
        uStack_14 = 0;
        lVar6 = __ftol();
        iVar3 = iVar3 + local_8;
        *piVar5 = ((uint)lVar6 | iVar4 / 0xff << 0x10) * 0x100 + local_24;
        piVar5[1] = local_c;
        piVar5 = (int *)((int)piVar5 + local_4);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return 0;
    }
    iVar3 = 0;
  }
  return iVar3;
}


