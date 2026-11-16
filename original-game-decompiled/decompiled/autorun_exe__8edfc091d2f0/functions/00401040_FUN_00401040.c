
/* ==== FUN_00401040 @ 00401040 ==== 
 * signature: undefined __cdecl FUN_00401040(HFILE param_1)
 * body: 00401040-004010bf
 */

void __cdecl FUN_00401040(HFILE param_1)

{
  uint uVar1;
  uint local_104;
  undefined1 local_100 [256];
  
  _lread(param_1,&local_104,1);
  _lread(param_1,local_100,local_104 & 0xff);
  _lread(param_1,&local_104,1);
  uVar1 = local_104;
  local_104 = local_104 & 0xffffff3f;
  _lread(param_1,local_100,uVar1 & 0x3f);
  _lread(param_1,&local_104,1);
  _lread(param_1,local_100,local_104 & 0xff);
  return;
}


