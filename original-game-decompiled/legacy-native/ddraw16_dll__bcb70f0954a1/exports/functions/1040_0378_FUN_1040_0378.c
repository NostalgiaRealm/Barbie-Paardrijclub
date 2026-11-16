
/* ==== FUN_1040_0378 @ 1040:0378 ==== 
 * signature: undefined __cdecl16far FUN_1040_0378(void)
 * body: 1040:0378-1040:03b2;1040:03b4-1040:046a;1040:046c-1040:04d4;1040:04d6-1040:04fc;1040:04fe-1040:052b
 */

undefined2 __cdecl16far FUN_1040_0378(uint param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  bVar2 = false;
  DAT_1060_052c = 0;
  DAT_1060_052e = 0;
  DAT_1060_0530 = param_1 >> 2;
  DAT_1060_0532 = DAT_1060_0530 * param_2 + 0xff & 0xff00;
  if (((param_1 != 0x140) && (param_1 != 0x168)) ||
     ((param_2 != 0xaf &&
      ((((param_2 != 200 && (param_2 != 0xf0)) && (param_2 != 0x15e)) &&
       ((param_2 != 400 && (param_2 != 0x1e0)))))))) {
    return 0x24e;
  }
  if ((param_2 == 200) || (param_2 == 400)) {
    bVar2 = true;
  }
  bVar3 = false;
  if (((param_2 == 0x15e) || (param_2 == 400)) || (param_2 == 0x1e0)) {
    bVar3 = true;
  }
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  out(0x3d4,0x11);
  bVar4 = in(0x3d5);
  out(0x3d5,bVar4 & 0x7f);
  uVar6 = 0x1060;
  uVar5 = 0x4fc;
  FUN_1040_034a(0x3d4,0x4fc,0x1060,2);
  out(0x3c4,0x604);
  if ((param_1 != 0x140) || (!bVar2)) {
    if ((param_2 == 0xaf) || (param_2 == 0x15e)) {
      bVar4 = 0xa3;
    }
    else if (bVar2) {
      bVar4 = 99;
    }
    else {
      bVar4 = 0xe3;
    }
    if (param_1 == 0x168) {
      bVar4 = bVar4 | 4;
    }
    out(0x3c4,0x100);
    out(0x3c2,bVar4);
    out(0x3c4,0x300);
  }
  if (param_1 == 0x168) {
    uVar6 = 0x1060;
    uVar5 = 0x500;
    FUN_1040_034a(0x3d4,0x500,0x1060,7);
  }
  if (param_2 == 200) {
    return 0;
  }
  if (bVar3) {
    out(0x3d4,0x4009);
  }
  else {
    out(0x3d4,0x4109);
  }
  if (param_2 == 400) {
    return 0;
  }
  if ((param_2 == 0xaf) || (param_2 == 0x15e)) {
    uVar6 = 0x50e;
  }
  else {
    if ((param_2 != 0xf0) && (param_2 != 0x1e0)) goto LAB_1040_0519;
    uVar6 = 0x51c;
  }
  uVar5 = 7;
LAB_1040_0519:
  FUN_1040_034a(0x3d4,uVar6,uVar5);
  return 0;
}


