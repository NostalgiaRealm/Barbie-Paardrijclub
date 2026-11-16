
/* ==== FUN_71952175 @ 71952175 ==== 
 * signature: undefined4 * __stdcall FUN_71952175(int param_1)
 * body: 71952175-71952197
 */

undefined4 * FUN_71952175(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2._0_1_ = 5;
  iVar2._1_1_ = 0;
  iVar2._2_1_ = 0;
  iVar2._3_1_ = 0;
  pbVar1 = shfoldr_folder_table;
  while( true ) {
    if (iVar2 == -1) {
      return (undefined4 *)0x0;
    }
    if (iVar2 == param_1) break;
    iVar2 = *(int *)(pbVar1 + 0x1c);
    pbVar1 = pbVar1 + 0x1c;
  }
  return (undefined4 *)pbVar1;
}


