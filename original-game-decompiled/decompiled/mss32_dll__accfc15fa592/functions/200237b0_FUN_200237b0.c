
/* ==== FUN_200237b0 @ 200237b0 ==== 
 * signature: uint __stdcall FUN_200237b0(void)
 * body: 200237b0-200237e3
 */

uint FUN_200237b0(void)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  
  sVar3 = 4;
  uVar2 = 0;
  do {
    uVar1 = FUN_20023770();
    uVar2 = uVar1 & 0x7f | uVar2 << 7;
    if ((uVar1 & 0x80) == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = sVar3 + -1;
    }
  } while (sVar3 != 0);
  return uVar2;
}


