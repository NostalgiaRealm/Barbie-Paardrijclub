
/* ==== FUN_5002c700 @ 5002c700 ==== 
 * signature: undefined3 __cdecl FUN_5002c700(undefined1 * param_1, int param_2)
 * body: 5002c700-5002c7a1
 */

undefined3 __cdecl FUN_5002c700(undefined1 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,param_2 * 4);
  if (uVar1 == 0) {
    iVar2 = param_2;
    puVar3 = local_4;
    puVar4 = param_1;
    if (0 < param_2) {
      do {
        iVar2 = iVar2 + -1;
        *puVar3 = (uint)CONCAT12(*puVar4,CONCAT11(puVar4[1],puVar4[2]));
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 4;
      } while (iVar2 != 0);
    }
    uVar1 = FUN_5002bae0(local_4,param_2);
    FUN_50010ea0((int)param_1);
    param_1._0_3_ = CONCAT12((char)uVar1,CONCAT11((char)(uVar1 >> 8),(char)(uVar1 >> 0x10)));
    return param_1._0_3_;
  }
  return 0;
}


