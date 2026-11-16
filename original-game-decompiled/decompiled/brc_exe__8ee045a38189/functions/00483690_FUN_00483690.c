
/* ==== FUN_00483690 @ 00483690 ==== 
 * signature: undefined __cdecl FUN_00483690(int * param_1)
 * body: 00483690-0048381a
 */

void __cdecl FUN_00483690(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int *in_stack_ffffffac;
  short sVar12;
  undefined4 uVar13;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee038;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  do {
    param_1 = (int *)((int)param_1 + *param_1 + 4);
    switch((short)*param_1) {
    case 0:
      param_1 = param_1 + 1;
      break;
    case 1:
      param_1 = param_1 + 2;
      break;
    case 2:
      param_1 = (int *)((int)param_1 + *(short *)((int)param_1 + 2) + 4);
      break;
    case 3:
      sVar12 = 0x36e7;
      piVar3 = operator_new((int)*(short *)((int)param_1 + 2) << 1);
      if (piVar3 == (int *)0x0) {
        uVar13 = 0x3d0;
        FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_Grap_0080818c);
        puVar4 = FUN_00449b80(local_20,1,0,(char *)in_stack_ffffffac,sVar12,uVar13);
        local_34 = *puVar4;
        local_4 = 0;
        local_30 = puVar4[1];
        local_2c = (char *)0x0;
        local_28 = 0;
        sVar12 = *(short *)(puVar4 + 3);
        FUN_0045f020(&local_2c,sVar12 + 1);
        pcVar5 = (char *)puVar4[2];
        if (pcVar5 == (char *)0x0) {
          pcVar5 = &DAT_008098d4;
        }
        uVar7 = 0xffffffff;
        do {
          pcVar11 = pcVar5;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar11 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar11;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar5 = pcVar11 + -uVar7;
        pcVar11 = local_2c;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar11 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar11 = pcVar11 + 1;
        }
        local_24 = puVar4[4];
        local_28 = sVar12;
        __CxxThrowException_8(&local_34,&DAT_007f98e8);
        local_4 = 0xffffffff;
        FUN_007dd9e0(local_18);
      }
      iVar9 = (int)*(short *)((int)param_1 + 2) >> 2;
      param_1[1] = iVar9;
      piVar2 = param_1;
      piVar6 = piVar3;
      for (iVar10 = iVar9; iVar10 != 0; iVar10 = iVar10 + -1) {
        piVar6[iVar9] = piVar2[2];
        *piVar6 = piVar2[3];
        piVar6 = piVar6 + 1;
        piVar2 = piVar2 + 2;
      }
      in_stack_ffffffac = piVar3;
      FUN_0045ddf0(piVar3,param_1 + 2,(int)*(short *)((int)param_1 + 2) << 1);
      FUN_007dd9e0(piVar3);
      param_1 = (int *)((int)param_1 + *(short *)((int)param_1 + 2) * 2 + 8);
      break;
    case 4:
      ExceptionList = local_c;
      return;
    }
  } while( true );
}


