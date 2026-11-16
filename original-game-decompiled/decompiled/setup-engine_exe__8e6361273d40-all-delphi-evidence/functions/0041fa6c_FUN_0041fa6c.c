
/* ==== FUN_0041fa6c @ 0041fa6c ==== 
 * signature: undefined __register FUN_0041fa6c(int * param_1)
 * body: 0041fa6c-0041faa4
 */

void FUN_0041fa6c(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  int local_c;
  undefined1 local_8;
  
  piVar1 = FUN_0041fa44(param_1);
  if (piVar1 == (int *)0x0) {
    local_c = param_1[2];
    local_8 = 0xb;
    uVar2 = FUN_004093a8(0x412ee0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf02f,0,&local_c);
    FUN_004031a0(uVar2);
  }
  return;
}


