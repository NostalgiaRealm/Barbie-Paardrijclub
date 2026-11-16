
/* ==== FUN_100020e0 @ 100020e0 ==== 
 * signature: bool __thiscall FUN_100020e0(void * this, int param_1, undefined4 param_2)
 * body: 100020e0-1000211d
 */

bool __thiscall FUN_100020e0(void *this,int param_1,undefined4 param_2)

{
  DWORD DVar1;
  
  DVar1 = FUN_10005890(*(undefined4 *)((int)this + 0x71a4),(int)this + param_1 * 0x70 + 0xa0,0x10,
                       param_2,(int *)&stack0x0000000c);
  return DVar1 == 0;
}


