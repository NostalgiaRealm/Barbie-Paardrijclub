
/* ==== FUN_0042cc48 @ 0042cc48 ==== 
 * signature: undefined __register FUN_0042cc48(uint param_1, char * param_2)
 * body: 0042cc48-0042cc7e
 */

void FUN_0042cc48(uint param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_1 & 0x7f;
  FUN_00407bf0((&DAT_0047e67c)[uVar2]);
  (&DAT_0047e67c)[uVar2] = 0;
  if (param_2 != (char *)0x0) {
    uVar1 = FUN_00407bc4(param_2);
    (&DAT_0047e67c)[uVar2] = uVar1;
  }
  return;
}


