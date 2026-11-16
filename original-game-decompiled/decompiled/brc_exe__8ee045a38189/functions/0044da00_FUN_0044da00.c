
/* ==== FUN_0044da00 @ 0044da00 ==== 
 * signature: void * __thiscall FUN_0044da00(void * this, uint param_1, char * param_2, undefined4 * param_3)
 * body: 0044da00-0044da6d
 */

void * __thiscall FUN_0044da00(void *this,uint param_1,char *param_2,undefined4 *param_3)

{
  void *this_00;
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)**(int **)((int)this + 0xd4);
  if (piVar2 == *(int **)((int)this + 0xd4)) {
    *param_3 = 0;
    return (void *)0x0;
  }
  do {
    this_00 = *(void **)(piVar2[2] + 0xc);
    uVar1 = FUN_00453d00(this_00,param_1,param_2,param_3);
    if ((short)uVar1 != 0) {
      return this_00;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)*(int *)((int)this + 0xd4));
  *param_3 = 0;
  return (void *)0x0;
}


