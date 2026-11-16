
/* ==== TWizardForm.ComponentsListClickCheck @ 0045f7d4 ==== 
 * signature: undefined __register TWizardForm.ComponentsListClickCheck(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045f7d4-0045f891
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.ComponentsListClickCheck
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWizardForm.ComponentsListClickCheck */

void TWizardForm_ComponentsListClickCheck(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  WPARAM WVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int iVar5;
  int iVar6;
  
  piVar2 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  FUN_0045d838(param_1,piVar2,'\0');
  cVar1 = FUN_0040c148(piVar2,*(int **)(param_1 + 0x2d0));
  TObject_Free(piVar2);
  if (cVar1 == '\0') {
    iVar6 = DAT_0047f0d0[2];
    if (-1 < iVar6 + -1) {
      iVar5 = 0;
      do {
        puVar3 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,iVar5);
        if ((*(byte *)(puVar3 + 9) & 1) != 0) {
          piVar2 = *(int **)(param_1 + 0x1ec);
          WVar4 = FUN_0040c5cc((int *)piVar2[0x3f],(int)puVar3);
          FUN_0042a8a8(piVar2,WVar4);
          FUN_0045d6d4(param_1,*puVar3,CONCAT31((int3)((uint)extraout_ECX >> 8),1));
          break;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  else {
    FUN_0042a8a8(*(int **)(param_1 + 0x1ec),*(WPARAM *)(param_1 + 0x2d4));
  }
  FUN_0045b9b8(param_1);
  FUN_0045b730(param_1,extraout_EDX,extraout_ECX_00);
  *(undefined1 *)(param_1 + 0x2a4) = 1;
  return;
}


