
/* ==== FUN_61001ec0 @ 61001ec0 ==== 
 * signature: undefined4 __stdcall FUN_61001ec0(void * param_1, uint param_2, int param_3)
 * body: 61001ec0-6100200b
 */

undefined4 FUN_61001ec0(void *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint local_8;
  uint local_4;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  if (uVar1 == 0xffffffff) {
    return 0x88770096;
  }
  if (*(int *)((int)param_1 + uVar1 * 0x9c + 0x70) != param_3) {
    return 0x88770096;
  }
  local_8 = 5;
  if (param_3 == 0) {
    local_8 = 0x20;
  }
  *(int *)((int)param_1 + 0xb04) = *(int *)((int)param_1 + 0xb04) + -1;
  local_4 = *(uint *)((int)param_1 + uVar1 * 0x9c + 0x20);
  if (*(int *)((int)param_1 + 8) != 0) {
    if (*(int *)((int)param_1 + uVar1 * 0x9c + 0x78) != 0) {
      FUN_61007cc0(param_2);
      CloseHandle(*(HANDLE *)((int)param_1 + uVar1 * 0x9c + 0x6c));
    }
    *(undefined4 *)((int)param_1 + uVar1 * 0x9c + 0x74) = 0;
    FUN_61001a50(param_1,uVar1,&local_8,8);
  }
  puVar2 = LocalAlloc(0,0xc);
  if (puVar2 != (uint *)0x0) {
    uVar1 = *puVar2;
    *puVar2 = uVar1 & 0x3ffffff | 0x1c000000;
    *puVar2 = uVar1 & 0x3ffff00 | 0x1c000000;
    *puVar2 = uVar1 & 0x3ff0000 | 0x1c000000;
    *puVar2 = 0x1c080000;
    puVar2[1] = local_8;
    puVar2[2] = local_4;
    FUN_61006910((LPARAM)puVar2,0xc);
  }
  uVar1 = 0;
  piVar4 = (int *)((int)param_1 + 0x74);
  do {
    if (((*piVar4 == 1) && (piVar4[-1] == 0)) && (piVar4 != (int *)0xfffffff8)) {
      uVar3 = 0;
      puVar2 = (uint *)(piVar4 + 2);
      do {
        if (*puVar2 == param_2) {
          *(undefined4 *)((int)param_1 + (uVar3 + uVar1) * 4 + 0x7c) = 0;
          break;
        }
        puVar2 = puVar2 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x10);
    }
    uVar1 = uVar1 + 0x27;
    piVar4 = piVar4 + 0x27;
    if (0x26f < uVar1) {
      return 0;
    }
  } while( true );
}


