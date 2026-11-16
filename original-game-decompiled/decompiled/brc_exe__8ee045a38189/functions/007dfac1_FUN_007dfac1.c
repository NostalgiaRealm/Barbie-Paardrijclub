
/* ==== FUN_007dfac1 @ 007dfac1 ==== 
 * signature: undefined __thiscall FUN_007dfac1(void * this, char * param_1)
 * body: 007dfac1-007dfb1a
 */

void __thiscall FUN_007dfac1(void *this,char *param_1)

{
  char cVar1;
  char cVar2;
  undefined *this_00;
  uint uVar3;
  undefined *puVar4;
  
  this_00 = (undefined *)(int)*param_1;
  uVar3 = FUN_007e4747(this,(uint)this_00);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_00808c7c < 2) {
        uVar3 = (byte)PTR_DAT_00808a70[*param_1 * 2] & 4;
        this_00 = PTR_DAT_00808a70;
      }
      else {
        puVar4 = (undefined *)0x4;
        uVar3 = FUN_007e1866(this_00,(int)*param_1,4);
        this_00 = puVar4;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_00808c80;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


