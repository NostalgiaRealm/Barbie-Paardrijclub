
/* ==== FUN_004077d0 @ 004077d0 ==== 
 * signature: undefined __fastcall FUN_004077d0(int param_1)
 * body: 004077d0-0040798b
 */

void __fastcall FUN_004077d0(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  
  if ((*(int **)(param_1 + 0x18))[0x12] != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x94);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(0);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x30))(0);
    iVar4 = 0;
    do {
      if ((&DAT_00809910)[iVar4 * 0x20] != '\0') {
        piVar2 = (int *)FUN_00446bf0(&DAT_00809910 + iVar4 * 0x20);
        if (piVar2 == (int *)0x0) {
          piVar2 = FUN_0041d020(*(void **)(param_1 + 0x14),&DAT_00809910 + iVar4 * 0x20,(char *)0x0)
          ;
          piVar2[0x47] = (&DAT_0080093c)[iVar4];
        }
        (**(code **)(*piVar2 + 0x30))(0);
        (**(code **)(piVar2[0x31] + 4))(0,1);
        (**(code **)(*piVar2 + 4))
                  (*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),piVar2[3]);
        if (iVar4 == 3) {
          pcVar3 = &DAT_008099d0;
          do {
            if (*pcVar3 != '\0') {
              piVar2 = (int *)FUN_00446bf0(pcVar3);
              if (piVar2 == (int *)0x0) {
                piVar2 = FUN_0041d020(*(void **)(param_1 + 0x14),pcVar3,(char *)0x0);
              }
              (**(code **)(*piVar2 + 0x30))(0);
              (**(code **)(piVar2[0x31] + 4))(0,1);
            }
            pcVar3 = pcVar3 + 0x20;
          } while ((int)pcVar3 < 0x809a30);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 6);
    pcVar3 = &DAT_008099d0;
    do {
      if (*pcVar3 != '\0') {
        piVar2 = (int *)FUN_00446bf0(pcVar3);
        if (piVar2 == (int *)0x0) {
          piVar2 = FUN_0041d020(*(void **)(param_1 + 0x14),pcVar3,(char *)0x0);
        }
        (**(code **)(*piVar2 + 0x30))(0);
        (**(code **)(piVar2[0x31] + 4))(0,1);
        (**(code **)(*piVar2 + 4))
                  (*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),piVar2[3]);
      }
      pcVar3 = pcVar3 + 0x20;
    } while ((int)pcVar3 < 0x809a30);
    (**(code **)(**(int **)(param_1 + 0x18) + 4))
              (*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),
               (*(int **)(param_1 + 0x18))[3]);
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))
              (*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),
               *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc));
  }
  return;
}


