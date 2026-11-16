
/* ==== FUN_0040292a @ 0040292a ==== 
 * signature: undefined FUN_0040292a(void)
 * body: 0040292a-00402949
 */

void FUN_0040292a(int *param_1)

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


