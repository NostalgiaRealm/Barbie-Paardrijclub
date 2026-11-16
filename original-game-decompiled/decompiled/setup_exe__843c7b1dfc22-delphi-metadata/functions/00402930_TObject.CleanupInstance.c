
/* ==== TObject.CleanupInstance @ 00402930 ==== 
 * signature: undefined __register TObject.CleanupInstance(int * param_1)
 * body: 00402930-0040294d
 * note: Name source: TObject.CleanupInstance
 */

/* Name source: TObject.CleanupInstance */

void TObject_CleanupInstance(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    piVar1 = (int *)(iVar2 + -0x30);
    iVar2 = *(int *)(iVar2 + -0x14);
    if (*piVar1 != 0) {
      FUN_0040355c((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  return;
}


