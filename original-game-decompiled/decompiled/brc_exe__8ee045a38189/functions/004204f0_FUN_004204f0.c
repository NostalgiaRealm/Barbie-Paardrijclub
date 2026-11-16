
/* ==== FUN_004204f0 @ 004204f0 ==== 
 * signature: undefined __fastcall FUN_004204f0(void * param_1)
 * body: 004204f0-00420673
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004204f0(void *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x240) + 0x1c) + 8))(0,0,0);
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x240) + 0xc4) + 4))(0,1);
  _DAT_00803008 = _DAT_00803008 + 1.0;
  iVar2 = *(int *)(*(int *)(*(int *)((int)param_1 + *(int *)((int)param_1 + 0x26c) * 4 + 0x1dc) +
                           0xac) + 0xd4);
  (**(code **)(**(int **)((int)param_1 + 0x240) + 4))
            (*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),_DAT_00803008);
  *(undefined4 *)(*(int *)((int)param_1 + *(int *)((int)param_1 + 0x26c) * 4 + 0x1dc) + 200) =
       *(undefined4 *)((int)param_1 + 0x240);
  *(undefined4 *)((int)param_1 + 0x260) = 0;
  switch(*(undefined4 *)((int)param_1 + 0x1c8)) {
  case 1:
  case 3:
  case 6:
    uVar3 = 7;
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x250) + 0xc4);
    break;
  case 2:
  case 4:
  case 7:
  case 0xb:
    uVar3 = 8;
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x250) + 0xc4);
    break;
  case 5:
  case 8:
  case 0xc:
    uVar3 = 9;
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x250) + 0xc4);
    break;
  case 9:
  case 0xd:
    uVar3 = 10;
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x250) + 0xc4);
    break;
  default:
    goto switchD_0042059d_caseD_a;
  }
  (**(code **)(iVar2 + 4))(uVar3,1);
  _DAT_00803008 = _DAT_00803008 + 1.0;
  piVar1 = *(int **)((int)param_1 + 0x250);
  (**(code **)(*piVar1 + 4))(piVar1[1],piVar1[2],_DAT_00803008);
  FUN_00447270(param_1,s_Croak_008032b8);
switchD_0042059d_caseD_a:
  *(undefined4 *)((int)param_1 + 0x250) = 0;
  if ((*(int *)((int)param_1 + 0x240) == *(int *)((int)param_1 + 0x218)) &&
     (*(int *)((int)param_1 + 0x26c) == 0)) {
    FUN_004209b0((int)param_1);
  }
  *(undefined4 *)((int)param_1 + 0x240) = 0;
  return;
}


