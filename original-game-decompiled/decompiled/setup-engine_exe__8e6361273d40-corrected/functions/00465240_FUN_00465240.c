
/* ==== FUN_00465240 @ 00465240 ==== 
 * signature: undefined __register FUN_00465240(void)
 * body: 00465240-004652a7
 */

void FUN_00465240(void)

{
  bool bVar1;
  char cVar2;
  undefined3 extraout_var;
  LPCSTR lpNewFileName;
  LPCSTR lpExistingFileName;
  BOOL BVar3;
  int *piVar4;
  int in_stack_00000004;
  
  piVar4 = (int *)(in_stack_00000004 + -0x10);
  if (*piVar4 != 0) {
    while (bVar1 = FUN_00407430(DAT_0047ef90), !bVar1) {
      cVar2 = FUN_0046516c(CONCAT31(extraout_var,0x3c));
      if (cVar2 == '\0') {
        FUN_0040925c();
      }
    }
    while( true ) {
      lpNewFileName = FUN_004037bc(DAT_0047ef90);
      lpExistingFileName = FUN_004037bc((undefined *)*piVar4);
      BVar3 = MoveFileA(lpExistingFileName,lpNewFileName);
      if (BVar3 != 0) break;
      cVar2 = FUN_0046516c(0x3b);
      if (cVar2 == '\0') {
        FUN_0040925c();
      }
    }
    FUN_00403484(piVar4);
  }
  return;
}


