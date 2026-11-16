
/* ==== FUN_00458810 @ 00458810 ==== 
 * signature: undefined __thiscall FUN_00458810(void * this, int * param_1)
 * body: 00458810-004588eb
 */

void __thiscall FUN_00458810(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  int iStack_10;
  int *local_c;
  
  piVar7 = (int *)0x0;
  piVar6 = *(int **)*param_1;
  local_c = (int *)0x0;
  if (piVar6 != (int *)*param_1) {
    do {
      if ((piVar7 == (int *)0x0) || (*piVar7 != piVar6[2])) {
        piVar7 = (int *)(**(code **)(*(int *)this + 0x18))(piVar6[2],(int)this + 8);
        local_c = piVar7;
      }
      if (piVar7 == (int *)0x0) {
        iStack_10 = 0;
      }
      else {
        iStack_10 = (**(code **)(*(int *)this + 0x14))(piVar6[3],piVar7);
      }
      if (iStack_10 != 0) {
        iVar2 = piVar6[5];
        FUN_0045f020((undefined4 *)(iStack_10 + 4),(short)iVar2 + 1);
        pcVar3 = (char *)piVar6[4];
        if (pcVar3 == (char *)0x0) {
          pcVar3 = &DAT_008098d4;
        }
        uVar4 = 0xffffffff;
        do {
          pcVar8 = pcVar3;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar3 = pcVar8 + -uVar4;
        pcVar8 = *(char **)(iStack_10 + 4);
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar8 = pcVar8 + 1;
        }
        *(short *)(iStack_10 + 8) = (short)iVar2;
        *(short *)(iStack_10 + 0xc) = (short)piVar6[6];
        piVar7 = local_c;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*param_1);
  }
  return;
}


