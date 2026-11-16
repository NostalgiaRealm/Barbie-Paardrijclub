
/* ==== FUN_004497d4 @ 004497d4 ==== 
 * signature: undefined __register FUN_004497d4(int * param_1, char param_2, char param_3)
 * body: 004497d4-00449829
 */

void FUN_004497d4(int *param_1,char param_2,char param_3)

{
  char cVar1;
  int iVar2;
  
  if ((param_2 != '\0') && (param_1[0x5d] != 0)) {
    (*DAT_0047e698)();
    param_1[0x5d] = 0;
  }
  if (param_3 != '\0') {
    cVar1 = FUN_00448db0();
    if (cVar1 == '\0') {
      param_1[0x5d] = 0;
    }
    else {
      FUN_004186b4(param_1);
      iVar2 = (*DAT_0047e694)();
      param_1[0x5d] = iVar2;
    }
  }
  return;
}


