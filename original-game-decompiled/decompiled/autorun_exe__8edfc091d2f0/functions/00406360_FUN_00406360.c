
/* ==== FUN_00406360 @ 00406360 ==== 
 * signature: undefined4 __cdecl FUN_00406360(undefined1 * param_1, uint param_2, int param_3)
 * body: 00406360-004065f2
 */

undefined4 __cdecl FUN_00406360(undefined1 *param_1,uint param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(DAT_0040f5a4 + DAT_0040f4d4) = DAT_0040f4d0;
  FUN_004060b0((int *)&DAT_0040f4e0);
  FUN_004060b0((int *)&DAT_0040f500);
  sVar1 = FUN_00405ae0();
  iVar2 = DAT_0040f534 + 10 >> 3;
  if ((iVar2 < (int)(param_2 + 3)) || (param_1 == (undefined1 *)0x0)) {
    if (DAT_0040f538 + 10 >> 0xd == iVar2) {
      MessageBoxA((HWND)0x0,s_Static_trees_will_be_used__ERROR_00410080,s_FlushBlock_004100b0,0);
      uVar3 = FUN_004067c0(param_3 + 2,3);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_004052a0(0x40f5ac,0x40f5b4);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      DAT_0040f53c = DAT_0040f538 + 3 + DAT_0040f53c;
    }
    else {
      uVar3 = FUN_004067c0(param_3 + 4,3);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_00405800(DAT_0040f4f2 + 1,DAT_0040f512 + 1,sVar1 + 1);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_004052a0(DAT_0040f5a8,DAT_0040f5b0);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      DAT_0040f53c = DAT_0040f534 + 3 + DAT_0040f53c;
    }
  }
  else {
    uVar3 = FUN_004067c0(param_3,3);
    if ((short)uVar3 != 0) {
      return uVar3;
    }
    DAT_0040f53c = (DAT_0040f53c + 10U & 0xfffffff8) + param_2 * 8 + 0x20;
    uVar3 = FUN_00402b10(param_1,param_2);
    if ((short)uVar3 != 0) {
      return uVar3;
    }
  }
  FUN_00405110();
  if (param_3 != 0) {
    uVar3 = FUN_00406600();
    if ((short)uVar3 != 0) {
      return uVar3;
    }
    DAT_0040f53c = DAT_0040f53c + 7;
  }
  return 0;
}


