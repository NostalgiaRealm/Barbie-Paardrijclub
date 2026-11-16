
/* ==== FUN_0044db40 @ 0044db40 ==== 
 * signature: void * __thiscall FUN_0044db40(void * this, uint param_1, char * param_2)
 * body: 0044db40-0044dbda
 */

void * __thiscall FUN_0044db40(void *this,uint param_1,char *param_2)

{
  void *this_00;
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  uVar1 = param_1;
  piVar5 = (int *)**(int **)((int)this + 0xd4);
  if (piVar5 == *(int **)((int)this + 0xd4)) {
    return (void *)0x0;
  }
  do {
    this_00 = *(void **)(piVar5[2] + 0xc);
    uVar2 = FUN_00453d00(this_00,uVar1,param_2,&param_1);
    if ((short)uVar2 != 0) {
      iVar4 = *(int *)((int)this_00 + 0x10);
      uVar3 = (**(code **)(iVar4 + 0x30))(uVar1,param_1);
      iVar4 = (**(code **)(iVar4 + 0x34))(uVar3);
      if (iVar4 != 0) {
        return this_00;
      }
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)*(int *)((int)this + 0xd4));
  return (void *)0x0;
}


