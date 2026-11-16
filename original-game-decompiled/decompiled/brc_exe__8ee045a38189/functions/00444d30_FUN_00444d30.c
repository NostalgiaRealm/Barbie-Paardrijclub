
/* ==== FUN_00444d30 @ 00444d30 ==== 
 * signature: undefined __fastcall FUN_00444d30(void * param_1)
 * body: 00444d30-00444f39
 */

void __fastcall FUN_00444d30(void *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pvVar5 = ExceptionList;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eb72b;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)param_1 + 0x2d4);
  iVar2 = *(int *)((int)param_1 + 0x7ec);
  ExceptionList = &local_c;
  *(int *)((int)param_1 + 0x7f0) = iVar2;
  if (*(int *)((int)param_1 + 0x324) == iVar1) {
    uVar3 = *(uint *)(*(int *)(iVar1 + 0xf0) + 0x374);
  }
  else {
    if (*(int *)((int)param_1 + 0x324) != *(int *)((int)param_1 + 800)) {
      ExceptionList = pvVar5;
      return;
    }
    uVar3 = *(int *)(*(int *)(iVar1 + 0xf0) + 0x374) +
            *(int *)(*(int *)(*(int *)((int)param_1 + 800) + 0xf0) + 0x374);
  }
  *(undefined4 *)((int)param_1 + 2000) = 0;
  if (((iVar2 == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) && (0xee < uVar3)) &&
     (uVar3 < 300)) {
    if ((iVar2 == 0) && (*(int *)((int)param_1 + 0x6b8) == 5)) {
      FUN_00434280((int)param_1);
      FUN_00434160(param_1,s_rescue1Background_00806a40);
      FUN_0041d190(param_1,s_DB0270_00806a38);
      piVar4 = FUN_0041d020(param_1,&DAT_00806a30,(char *)0x0);
      *(int **)((int)param_1 + 0x7cc) = piVar4;
      (**(code **)(*piVar4 + 4))(piVar4[1],piVar4[2],0x432f0000);
      *(uint *)(*(int *)((int)param_1 + 0x7cc) + 0x118) =
           *(uint *)(*(int *)((int)param_1 + 0x7cc) + 0x118) | 8;
      *(undefined4 *)(*(int *)((int)param_1 + 0x7cc) + 0x11c) = 0x2727;
      pvVar5 = operator_new(0xa0);
      if (pvVar5 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_00401160(pvVar5,param_1,*(int *)((int)param_1 + 0x7cc),7);
      }
      *(undefined4 **)((int)param_1 + 2000) = puVar6;
      piVar4 = FUN_0041d020(param_1,&DAT_00806a30,&DAT_00806a28);
      *(int **)((int)param_1 + 0x7d4) = piVar4;
      pvVar5 = (void *)0x432e0000;
      (**(code **)(*piVar4 + 4))(piVar4[1],piVar4[2]);
      *(uint *)(*(int *)((int)param_1 + 0x7d4) + 0x118) =
           *(uint *)(*(int *)((int)param_1 + 0x7d4) + 0x118) | 8;
      *(undefined4 *)(*(int *)((int)param_1 + 0x7d4) + 0x11c) = 0x2728;
      (**(code **)(*(int *)(*(int *)((int)param_1 + 0x7d4) + 0xc4) + 4))(1,1);
      ExceptionList = pvVar5;
      return;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x7f0) = 0xffffffff;
  }
  ExceptionList = pvVar5;
  return;
}


