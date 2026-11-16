
/* ==== FUN_100025a0 @ 100025a0 ==== 
 * signature: undefined4 __stdcall FUN_100025a0(void * param_1, int param_2, int param_3)
 * body: 100025a0-1000270d
 */

undefined4 FUN_100025a0(void *param_1,int param_2,int param_3)

{
  HLOCAL hMem;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_100015f0((int)param_1);
  uVar2 = FUN_10002550(param_1,param_2);
  if ((uVar2 == 0xffffffff) || (*(int *)((int)param_1 + uVar2 * 0x70 + 0x90) != param_3)) {
    FUN_10001600((int)param_1);
    return 0x88770096;
  }
  local_1c = 5;
  if (param_3 == 0) {
    local_1c = 0x20;
  }
  local_18 = *(undefined4 *)((int)param_1 + uVar2 * 0x70 + 0x40);
  if (*(int *)((int)param_1 + uVar2 * 0x70 + 0x98) != 0) {
    CloseHandle(*(HANDLE *)((int)param_1 + uVar2 * 0x70 + 0x8c));
    FUN_100053b0(param_2);
  }
  *(undefined4 *)((int)param_1 + uVar2 * 0x70 + 0x94) = 0;
  *(int *)((int)param_1 + 0x7060) = *(int *)((int)param_1 + 0x7060) + -1;
  hMem = *(HLOCAL *)((int)param_1 + uVar2 * 0x70 + 0x9c);
  if (hMem != (HLOCAL)0x0) {
    LocalFree(hMem);
  }
  FUN_10002020(param_1,uVar2,&local_1c,8);
  local_12 = *(undefined2 *)((int)param_1 + 0x718e);
  local_14 = 0x484b;
  local_10 = 0;
  local_a = 8;
  local_e = 0;
  local_8 = local_1c;
  local_4 = local_18;
  if (*(int *)((int)param_1 + 8) == 0) {
    FUN_10002120(param_1,&local_14);
  }
  else {
    FUN_10002090(param_1,&local_14);
  }
  piVar4 = (int *)((int)param_1 + 0x9c);
  iVar3 = 0x100;
  do {
    if (((piVar4[-2] == 1) && (piVar4[-3] == 0)) && (piVar1 = (int *)*piVar4, piVar1 != (int *)0x0))
    {
      uVar2 = 0;
      piVar5 = piVar1;
      do {
        if (*piVar5 == param_2) {
          piVar1[uVar2] = 0;
          break;
        }
        piVar5 = piVar5 + 1;
        uVar2 = uVar2 + 1;
      } while (uVar2 < 0x100);
    }
    piVar4 = piVar4 + 0x1c;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      FUN_10001600((int)param_1);
      return 0;
    }
  } while( true );
}


