
/* ==== TObject.CleanupInstance @ 00402c04 ==== 
 * signature: undefined __register TObject.CleanupInstance(int * param_1)
 * body: 00402c04-00402c21
 * note: Independently verified entry; input bytes unchanged. Evidence: TObject.CleanupInstance
 */

/* Independently verified entry; input bytes unchanged. Evidence: TObject.CleanupInstance */

void TObject_CleanupInstance(int *param_1)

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
  return;
}


