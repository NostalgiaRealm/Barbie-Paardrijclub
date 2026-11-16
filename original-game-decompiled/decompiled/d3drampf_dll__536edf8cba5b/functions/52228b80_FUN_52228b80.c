
/* ==== FUN_52228b80 @ 52228b80 ==== 
 * signature: undefined __cdecl FUN_52228b80(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, int param_16, uint * param_17)
 * body: 52228b80-52228c8b
 */

void __cdecl
FUN_52228b80(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,int param_14
            ,int param_15,int param_16,uint *param_17)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  while (param_13 != 0) {
    param_13 = param_13 + -1;
    iVar3 = (param_5 >> 0x10) - (param_1 >> 0x10);
    if (0 < iVar3) {
      puVar1 = (ushort *)(param_15 + (param_1 >> 0x10) * 2);
      iVar2 = param_9;
      while( true ) {
        iVar3 = iVar3 + -1;
        if ((ushort)((uint)iVar2 >> 8) <= *puVar1) {
          *param_17 = *param_17 & 0xfeffffff;
          return;
        }
        if (iVar3 == 0) break;
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + param_12;
      }
    }
    param_1 = param_1 + param_2;
    param_5 = param_5 + param_6;
    param_9 = param_9 + param_10;
    param_15 = param_15 + param_16 * 2;
  }
  while( true ) {
    param_14 = param_14 + -1;
    iVar3 = (param_7 >> 0x10) - (param_3 >> 0x10);
    if (0 < iVar3) {
      puVar1 = (ushort *)(param_15 + (param_3 >> 0x10) * 2);
      iVar2 = param_9;
      while( true ) {
        iVar3 = iVar3 + -1;
        if ((ushort)((uint)iVar2 >> 8) <= *puVar1) {
          *param_17 = *param_17 & 0xfeffffff;
          return;
        }
        if (iVar3 == 0) break;
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + param_12;
      }
    }
    if (param_14 == 0) break;
    param_3 = param_3 + param_4;
    param_7 = param_7 + param_8;
    param_9 = param_9 + param_11;
    param_15 = param_15 + param_16 * 2;
  }
  return;
}


