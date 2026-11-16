
/* ==== FUN_0043f6e0 @ 0043f6e0 ==== 
 * signature: undefined __fastcall FUN_0043f6e0(void * param_1)
 * body: 0043f6e0-0043f862
 */

void __fastcall FUN_0043f6e0(void *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *(undefined4 *)((int)param_1 + 0x7a4) = 0;
  *(undefined4 *)((int)param_1 + 0x7f0) = *(undefined4 *)((int)param_1 + 0x7ec);
  DAT_0080a1dc = 0;
  if (*(int *)((int)param_1 + 0x324) == *(int *)((int)param_1 + 0x2d4)) {
    uVar3 = *(uint *)(*(int *)(*(int *)((int)param_1 + 0x2d4) + 0xf0) + 0x374);
  }
  else {
    if (*(int *)((int)param_1 + 0x324) != *(int *)((int)param_1 + 800)) {
      DAT_0080a1dc = 0;
      return;
    }
    uVar3 = *(uint *)(*(int *)(*(int *)((int)param_1 + 800) + 0xf0) + 0x374);
  }
  iVar1 = *(int *)((int)param_1 + 0x7ec);
  *(undefined4 *)((int)param_1 + 0x7b4) = 0;
  if (iVar1 == 0) {
    if (*(int *)((int)param_1 + 0x6b8) == 2) {
      *(undefined2 *)((int)param_1 + 0x64c) = 1;
      *(int *)((int)param_1 + 0x7a4) = *(int *)((int)param_1 + 0x6a8);
      *(undefined4 *)(*(int *)((int)param_1 + 0x6a8) + 0x11c) = 0x2724;
      *(undefined4 *)((int)param_1 + 0x7b4) = 0;
      FUN_0041d190(param_1,s_db0226_008063bc);
    }
  }
  else if (iVar1 == 4) {
    if (((*(int *)((int)param_1 + 0x6b8) == 5) && (0xd2 < uVar3)) && (uVar3 < 0x14a)) {
      piVar2 = FUN_0041d020(param_1,s_c2hawkanim_008063cc,(char *)0x0);
      *(int **)((int)param_1 + 0x7a4) = piVar2;
      piVar2[0x47] = 0x2724;
      *(undefined2 *)((int)param_1 + 0x64c) = 1;
      FUN_0041d190(param_1,s_db0222_008063c4);
      return;
    }
  }
  else if (((iVar1 == 5) && (*(int *)((int)param_1 + 0x6b8) == 5)) &&
          ((0x96 < uVar3 && (uVar3 < 0x136)))) {
    *(undefined2 *)((int)param_1 + 0x64c) = 1;
    piVar2 = FUN_0041d020(param_1,s_c2bbirdanim_008063e0,(char *)0x0);
    *(int **)((int)param_1 + 0x7a4) = piVar2;
    piVar2[0x47] = 0x2724;
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x7a4) + 0xc4) + 4))(0,1);
    FUN_0041d2e0(param_1,s_db0230_008063d8,2000);
    return;
  }
  return;
}


