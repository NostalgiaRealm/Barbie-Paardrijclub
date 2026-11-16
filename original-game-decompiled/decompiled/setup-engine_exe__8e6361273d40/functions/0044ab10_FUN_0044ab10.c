
/* ==== FUN_0044ab10 @ 0044ab10 ==== 
 * signature: undefined __register FUN_0044ab10(int * param_1, char param_2)
 * body: 0044ab10-0044ab91
 */

void FUN_0044ab10(int *param_1,char param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = param_1[0x4f];
  if (-1 < iVar1) {
    if ((((char)param_1[0x50] == '\0') && (param_1[0x4f] != param_1[0x54])) && (param_1[0x5d] == 0))
    {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    *(undefined1 *)(param_1 + 0x50) = 0;
    param_1[0x4f] = -1;
    param_1[0x54] = -1;
    if (param_2 == '\0') {
      FUN_0044bdf4(param_1,iVar1);
    }
    if (bVar2) {
      FUN_0044b91c(param_1,iVar1);
    }
  }
  bVar2 = FUN_00415160(param_1);
  if (bVar2) {
    FUN_00415170(param_1,'\0');
  }
  return;
}


