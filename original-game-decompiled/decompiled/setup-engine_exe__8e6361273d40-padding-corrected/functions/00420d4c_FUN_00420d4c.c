
/* ==== FUN_00420d4c @ 00420d4c ==== 
 * signature: undefined4 __register FUN_00420d4c(int param_1)
 * body: 00420d4c-00420d7d
 */

undefined4 FUN_00420d4c(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined3 uVar3;
  
  uVar2 = FUN_004214dc(param_1);
  if ((char)uVar2 != '\0') {
    uVar3 = (undefined3)(uVar2 >> 8);
    if ((*(char *)(param_1 + 0x111) == '\x02') || (*(char *)(param_1 + 0x111) == '\x05')) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
      uVar3 = 0;
    }
    if (cVar1 != *(char *)(param_1 + 0x104)) {
      return CONCAT31(uVar3,1);
    }
  }
  return 0;
}


