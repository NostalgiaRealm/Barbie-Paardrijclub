
/* ==== FUN_00402b8a @ 00402b8a ==== 
 * signature: undefined __register FUN_00402b8a(int * param_1)
 * body: 00402b8a-00402b8b
 */

void FUN_00402b8a(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    piVar1 = (int *)(iVar2 + -0x30);
    iVar2 = *(int *)(iVar2 + -0x14);
    if (*piVar1 != 0) {
      FUN_00403b1c((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  FUN_00402668((int)param_1);
  return;
}


