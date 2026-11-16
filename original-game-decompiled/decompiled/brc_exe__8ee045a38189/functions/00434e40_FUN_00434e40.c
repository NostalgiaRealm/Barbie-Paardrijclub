
/* ==== FUN_00434e40 @ 00434e40 ==== 
 * signature: undefined __fastcall FUN_00434e40(void * param_1)
 * body: 00434e40-00434fd7
 */

void __fastcall FUN_00434e40(void *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0041d020(param_1,s_barbieWalkOutside_008015e4,(char *)0x0);
  *(int **)((int)param_1 + 0x450) = piVar1;
  FUN_0043efb0(piVar1);
  if (*(short *)((int)param_1 + 0x444) == 0) {
    *(undefined4 *)((int)param_1 + 0x470) = 0;
    piVar1 = FUN_0041d020(param_1,s_SaddleAndReigns_008048e0,(char *)0x0);
    *(int **)((int)param_1 + 0x454) = piVar1;
    piVar1[0x47] = 10000;
    FUN_0043efb0(*(int **)((int)param_1 + 0x454));
  }
  else {
    piVar1 = FUN_0041d020(param_1,s_barbie_ambients_00801680,(char *)0x0);
    *(int **)((int)param_1 + 0x470) = piVar1;
    if (*(short *)((int)param_1 + 0x484) == 0) {
      *(undefined4 *)((int)param_1 + 0x490) = 0;
      *(undefined4 *)((int)param_1 + 0x48c) = 0;
    }
    else {
      piVar1 = FUN_0041d020(param_1,s_GeneralAmbFancy_00804f40,(char *)0x0);
      *(int **)((int)param_1 + 0x48c) = piVar1;
      piVar1 = FUN_0041d020(param_1,s_SubtleAmbFancy_00804f30,(char *)0x0);
      *(int **)((int)param_1 + 0x490) = piVar1;
      *(undefined4 *)(*(int *)((int)param_1 + 0x48c) + 0x11c) = 10000;
      *(undefined4 *)(*(int *)((int)param_1 + 0x490) + 0x11c) = 10000;
    }
  }
  if (*(short *)((int)param_1 + 0x444) != 0) {
    piVar1 = FUN_0041d020(param_1,(&PTR_s_GeneralAmbPal_008058b8)
                                  [*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280)],(char *)0x0);
    *(int **)((int)param_1 + 0x458) = piVar1;
    piVar1 = FUN_0041d020(param_1,(&PTR_s_SubtleAmbPal_008058c8)
                                  [*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280)],(char *)0x0);
    *(int **)((int)param_1 + 0x45c) = piVar1;
    piVar1 = FUN_0041d020(param_1,s_GeneralAmbSdl_00804f20,(char *)0x0);
    *(int **)((int)param_1 + 0x460) = piVar1;
    piVar1 = FUN_0041d020(param_1,s_SubtleAmbSdl_00804f10,(char *)0x0);
    *(int **)((int)param_1 + 0x464) = piVar1;
    *(undefined4 *)(*(int *)((int)param_1 + 0x458) + 0x11c) = 10000;
    *(undefined4 *)(*(int *)((int)param_1 + 0x45c) + 0x11c) = 10000;
    *(undefined4 *)(*(int *)((int)param_1 + 0x460) + 0x11c) = 10000;
    *(undefined4 *)(*(int *)((int)param_1 + 0x464) + 0x11c) = 10000;
    return;
  }
  *(undefined4 *)((int)param_1 + 0x45c) = 0;
  *(undefined4 *)((int)param_1 + 0x458) = 0;
  *(undefined4 *)((int)param_1 + 0x464) = 0;
  *(undefined4 *)((int)param_1 + 0x460) = 0;
  *(undefined4 *)((int)param_1 + 0x490) = 0;
  *(undefined4 *)((int)param_1 + 0x48c) = 0;
  return;
}


