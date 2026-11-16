
/* ==== FUN_0040b972 @ 0040b972 ==== 
 * signature: undefined __register FUN_0040b972(undefined4 * param_1)
 * body: 0040b972-0040b973
 */

void FUN_0040b972(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3];
  if (iVar1 < 9) {
    if (iVar1 < 5) {
      iVar2 = 4;
    }
    else {
      iVar2 = 8;
    }
  }
  else {
    iVar2 = 0x10;
  }
  FUN_0040ba8c(param_1,iVar2 + iVar1);
  return;
}


