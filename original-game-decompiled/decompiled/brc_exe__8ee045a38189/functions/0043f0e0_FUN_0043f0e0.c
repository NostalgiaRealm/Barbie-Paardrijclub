
/* ==== FUN_0043f0e0 @ 0043f0e0 ==== 
 * signature: undefined __fastcall FUN_0043f0e0(void * param_1)
 * body: 0043f0e0-0043f219
 */

void __fastcall FUN_0043f0e0(void *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined2 *)((int)param_1 + 0x7a2) = 0;
  *(undefined4 *)((int)param_1 + 0x7f0) = *(undefined4 *)((int)param_1 + 0x7ec);
  *(undefined4 *)((int)param_1 + 0x798) = 0;
  uVar1 = FUN_00437260((int)param_1);
  iVar3 = *(int *)((int)param_1 + 0x7ec);
  if (iVar3 == 0) {
    if ((0x220 < uVar1) && (uVar1 < 0x28b)) {
      piVar2 = FUN_0041d020(param_1,s_aat_roses_00806350,(char *)0x0);
      *(int **)((int)param_1 + 0x798) = piVar2;
      FUN_0041d190(param_1,s_db0209_00806348);
    }
  }
  else if (iVar3 == 2) {
    if (((0x27 < uVar1) && (uVar1 < 0x88)) || ((0xa9 < uVar1 && (uVar1 < 0x119)))) {
      piVar2 = FUN_0041d020(param_1,s_obt_tulips_00806370,(char *)0x0);
      *(int **)((int)param_1 + 0x798) = piVar2;
      FUN_0041d190(param_1,s_db0207_00806368);
      iVar3 = FUN_00446bf0(s_bridge_rail_00804e18);
      if (iVar3 != 0) {
        piVar2 = (int *)FUN_00446bf0(s_bridge_rail_00804e18);
        (**(code **)(*piVar2 + 0x30))(1);
        iVar3 = FUN_00446bf0(s_coinFrog_0080635c);
        if (iVar3 != 0) {
          piVar2 = (int *)FUN_00446bf0(s_coinFrog_0080635c);
          (**(code **)(*piVar2 + 0x30))(1);
          return;
        }
      }
    }
  }
  else if (((iVar3 == 3) && (0x68 < uVar1)) && (uVar1 < 0x15f)) {
    piVar2 = FUN_0041d020(param_1,s_rft_daisies_00806384,(char *)0x0);
    *(int **)((int)param_1 + 0x798) = piVar2;
    FUN_0041d190(param_1,s_db0208_0080637c);
    return;
  }
  return;
}


