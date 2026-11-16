
/* ==== FUN_1020_08c6 @ 1020:08c6 ==== 
 * signature: undefined __cdecl16far FUN_1020_08c6(void)
 * body: 1020:08c6-1020:093b
 */

void __cdecl16far FUN_1020_08c6(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 local_1a [20];
  undefined4 local_6;
  
  if (DAT_1060_089e != 0) {
    puVar6 = &local_6;
    lVar4 = Ordinal_217();
    if (lVar4 == 0) {
      uVar1 = GETSYSTEMMETRICS(0x1070,1,puVar6);
      GETSYSTEMMETRICS(0x1070,0,uVar1);
      iVar2 = _WSPRINTF(0x1070,local_1a);
      puVar5 = local_1a;
      iVar3 = iVar2 >> 0xf;
      Ordinal_226();
      Ordinal_220(0x1070,local_6,iVar2,iVar3,puVar5);
    }
    DAT_1060_089e = 0;
  }
  return;
}


