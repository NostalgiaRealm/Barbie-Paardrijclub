
/* ==== TObject.CleanupInstance @ 0040292c ==== 
 * signature: undefined __register TObject.CleanupInstance(int * param_1)
 * body: 0040292c-00402949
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
      FUN_004037c0((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  return;
}


