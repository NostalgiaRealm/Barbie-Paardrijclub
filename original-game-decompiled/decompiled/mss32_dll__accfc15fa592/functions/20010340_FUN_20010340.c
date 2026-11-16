
/* ==== FUN_20010340 @ 20010340 ==== 
 * signature: undefined4 __fastcall FUN_20010340(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 20010340-200103fb
 */

undefined4 __fastcall FUN_20010340(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  LPCVOID pvVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 local_4;
  
  local_4 = 1;
  if (param_1 != (undefined4 *)0x0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_1[0x102];
    }
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = _AIL_mem_alloc_lock_4(param_1[0x102]);
      *param_2 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        local_4 = 0;
      }
      else {
        iVar4 = param_1[0x102];
        puVar5 = param_1;
        while (iVar4 != 0) {
          uVar8 = param_1[0x102];
          if ((uint)param_1[0x108] <= (uint)param_1[0x102]) {
            uVar8 = param_1[0x108];
          }
          puVar6 = (undefined4 *)*puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar2;
          for (uVar3 = uVar8 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          for (uVar3 = uVar8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          puVar2 = (undefined4 *)((int)puVar2 + uVar8);
          iVar4 = param_1[0x102] - uVar8;
          param_1[0x102] = iVar4;
        }
      }
    }
    uVar8 = 0;
    puVar2 = param_1;
    do {
      pvVar1 = (LPCVOID)*puVar2;
      puVar2 = puVar2 + 1;
      uVar8 = uVar8 + 1;
      _AIL_mem_free_lock_4(pvVar1);
    } while (uVar8 <= (uint)param_1[0x104]);
    _AIL_mem_free_lock_4(param_1);
  }
  return local_4;
}


