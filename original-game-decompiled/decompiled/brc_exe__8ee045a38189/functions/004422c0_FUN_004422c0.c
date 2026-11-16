
/* ==== FUN_004422c0 @ 004422c0 ==== 
 * signature: undefined __fastcall FUN_004422c0(void * param_1)
 * body: 004422c0-004425e4
 */

void __fastcall FUN_004422c0(void *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *unaff_ESI;
  void *local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar3 = ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb621;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)param_1 + 0x7ec);
  iVar2 = *(int *)((int)param_1 + 0x1b8);
  ExceptionList = &local_c;
  *(int *)((int)param_1 + 0x7f0) = iVar1;
  if (((iVar1 == *(int *)(iVar2 + 0x3d4)) && (*(int *)(iVar2 + 0x3d0) == 3)) ||
     (*(short *)(iVar2 + 0x36a) != 0)) {
    if (iVar1 == 1) {
      if (*(int *)((int)param_1 + 0x6b8) == 0) {
        piVar5 = FUN_0041d020(param_1,s_m4_cottage_00804ec0,(char *)0x0);
        *(int **)((int)param_1 + 0x6cc) = piVar5;
        piVar5[0x47] = 0x2711;
        pvVar3 = operator_new(0xa0);
        local_4 = 1;
        if (pvVar3 == (void *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = FUN_00401160(pvVar3,param_1,*(int *)((int)param_1 + 0x6cc),7);
        }
        local_4 = 0xffffffff;
        *(undefined4 **)((int)param_1 + 0x6d4) = puVar4;
        piVar5 = FUN_0041d020(param_1,s_cottageGrass_00804d20,(char *)0x0);
        *(int **)((int)param_1 + 0x734) = piVar5;
        piVar5 = FUN_0041d020(param_1,s_windMill_00804eb4,(char *)0x0);
        *(int **)((int)param_1 + 0x738) = piVar5;
        if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3b8) == 1) {
          piVar5[0x47] = 0x271e;
          piVar5 = FUN_0041d020(param_1,s_windMillOverlay_00804ea4,(char *)0x0);
          *(int **)((int)param_1 + 0x73c) = piVar5;
          (**(code **)(*piVar5 + 4))
                    (piVar5[1],piVar5[2],*(float *)(*(int *)((int)param_1 + 0x738) + 0xc) - 1.0);
          *(undefined4 *)(*(int *)((int)param_1 + 0x73c) + 0x11c) = 0x271e;
          pvVar3 = operator_new(0xa0);
          if (pvVar3 == (void *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            puVar4 = FUN_00401160(pvVar3,param_1,*(int *)((int)param_1 + 0x73c),7);
          }
          *(undefined4 **)((int)param_1 + 0x744) = puVar4;
          FUN_0041d250(param_1,s_DB04159_008066d8);
          ExceptionList = unaff_ESI;
          return;
        }
        if (DAT_00809aa0 != 0) {
          FUN_0041d250(param_1,s_DB9022_008066b8);
          ExceptionList = local_c;
          return;
        }
        if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x324) == 0) {
          FUN_0041d190(param_1,s_DB0078_008066d0);
          FUN_0041d250(param_1,s_DB9048_008066c8);
          DAT_00809aa0 = 0;
          ExceptionList = local_c;
          return;
        }
        FUN_0041d190(param_1,s_DB0519_008066c0);
        DAT_00809aa0 = 0;
        ExceptionList = local_c;
        return;
      }
    }
    else if ((iVar1 == 4) && (*(int *)((int)param_1 + 0x6b8) == 4)) {
      *(undefined4 *)(*(int *)((int)param_1 + 0x754) + 0x11c) = 0x271c;
      pvVar3 = operator_new(0xa0);
      local_4 = 0;
      if (pvVar3 == (void *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_00401160(pvVar3,param_1,*(int *)((int)param_1 + 0x754),7);
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)param_1 + 0x764) = puVar4;
      piVar5 = FUN_0041d020(param_1,s_m4_gate_00804d40,(char *)0x0);
      *(int **)((int)param_1 + 0x730) = piVar5;
      (**(code **)(piVar5[0x31] + 4))(1,1);
      *(undefined4 *)(*(int *)((int)param_1 + 0x730) + 0x11c) = 0x271d;
      FUN_0041d020(param_1,s_m4_sparkle_00804ecc,(char *)0x0);
      FUN_0041d250(param_1,s_DB04124_008066e0);
      ExceptionList = local_14;
      return;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x7f0) = 0xffffffff;
  }
  ExceptionList = pvVar3;
  return;
}


