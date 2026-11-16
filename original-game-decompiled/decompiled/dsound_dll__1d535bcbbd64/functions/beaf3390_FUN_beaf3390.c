
/* ==== FUN_beaf3390 @ beaf3390 ==== 
 * signature: undefined8 __fastcall FUN_beaf3390(int param_1)
 * body: beaf3390-beaf33bb
 */

undefined8 __fastcall FUN_beaf3390(int param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x14);
  lVar2 = __allmul(uVar1,(int)uVar1 >> 0x1f,200,0);
  uVar3 = __alldiv((uint)(lVar2 + 999),(uint)((ulonglong)(lVar2 + 999) >> 0x20),1000,0);
  return uVar3;
}


