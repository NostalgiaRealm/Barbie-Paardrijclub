
/* ==== FUN_0045e6c8 @ 0045e6c8 ==== 
 * signature: undefined1 __register FUN_0045e6c8(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0045e6c8-0045e748
 */

undefined1 FUN_0045e6c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_5;
  
  piVar2 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  FUN_0045d838(*(int *)(param_4 + -4),piVar2,'\0');
  local_5 = 1;
  iVar4 = DAT_0047f0d8[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    do {
      iVar3 = FUN_0040b954(DAT_0047f0d8,iVar5);
      cVar1 = FUN_00466340(piVar2,(int *)0x0,*(undefined **)(iVar3 + 0xc),(byte *)0x0,
                           *(undefined **)(iVar3 + 0x10),(undefined *)0x0);
      if (cVar1 != '\0') {
        local_5 = 0;
        break;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  TObject_Free(piVar2);
  return local_5;
}


