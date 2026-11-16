
/* ==== FUN_beaf85d0 @ beaf85d0 ==== 
 * signature: int __cdecl FUN_beaf85d0(LPVOID param_1)
 * body: beaf85d0-beaf868a
 */

int __cdecl FUN_beaf85d0(LPVOID param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)param_1 + 4) + -1;
  *(int *)((int)param_1 + 4) = iVar4;
  if (iVar4 == 0) {
    piVar1 = *(int **)((int)param_1 + 0x38);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    iVar4 = DAT_beb0d000;
    *(undefined4 *)((int)param_1 + 0x38) = 0;
    pvVar2 = (LPVOID)0x0;
    pvVar3 = *(LPVOID *)(iVar4 + 0x3c);
    while (pvVar3 != (LPVOID)0x0) {
      if (pvVar3 == param_1) {
        if (pvVar2 == (LPVOID)0x0) {
          *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)((int)pvVar3 + 0x34);
          pvVar3 = (LPVOID)0x0;
        }
        else {
          *(undefined4 *)((int)pvVar2 + 0x34) = *(undefined4 *)((int)pvVar3 + 0x34);
          pvVar3 = (LPVOID)0x0;
        }
      }
      else {
        pvVar2 = pvVar3;
        pvVar3 = *(LPVOID *)((int)pvVar3 + 0x34);
      }
    }
    *(undefined4 *)((int)param_1 + 0x34) = 0;
    if (*(int *)((int)param_1 + 0x20) == 1) {
      VidMemFini(*(undefined4 *)((int)param_1 + 0x24));
      *(undefined4 *)((int)param_1 + 0x24) = 0;
    }
    if (*(int *)((int)param_1 + 0x4c) != 0) {
      FUN_beb05bd0();
    }
    *(undefined4 *)((int)param_1 + 0x4c) = 0xffffffff;
    if (*(int *)((int)param_1 + 0x48) != 0) {
      FUN_beb05210(*(int *)((int)param_1 + 0x48));
      *(undefined4 *)((int)param_1 + 0x48) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x1e6) = 0xdeaddead;
    FUN_beb08f40(param_1);
    iVar4 = 0;
  }
  return iVar4;
}


