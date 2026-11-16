
/* ==== FUN_beaf2f10 @ beaf2f10 ==== 
 * signature: undefined __thiscall FUN_beaf2f10(void * this, int param_1, undefined4 * param_2)
 * body: beaf2f10-beaf2f60
 */

void __thiscall FUN_beaf2f10(void *this,int param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  int local_4;
  
  FUN_beb0b250(*(void **)((int)this + 0x68),param_1,&local_4);
  uVar1 = local_4 >> (*(byte *)((int)this + 0x2c) & 0x1f);
  lVar2 = __allmul(uVar1,(int)uVar1 >> 0x1f,1000,0);
  uVar3 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),*(uint *)((int)this + 0x30),
                   (int)*(uint *)((int)this + 0x30) >> 0x1f);
  *param_2 = (int)uVar3;
  return;
}


