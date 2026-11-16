
/* ==== FUN_baad0db0 @ baad0db0 ==== 
 * signature: undefined8 __fastcall FUN_baad0db0(undefined4 param_1, undefined4 param_2, ulonglong * param_3, int param_4, ulonglong * param_5, int param_6, int param_7, int param_8, char param_9)
 * body: baad0db0-baad0e90
 */

undefined8 __fastcall
FUN_baad0db0(undefined4 param_1,undefined4 param_2,ulonglong *param_3,int param_4,ulonglong *param_5
            ,int param_6,int param_7,int param_8,char param_9)

{
  ulonglong uVar1;
  undefined4 in_EAX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  
  if (7 < param_7) {
    do {
      uVar1 = *param_5;
      uVar7 = CONCAT17(-((char)(uVar1 >> 0x38) == param_9),
                       CONCAT16(-((char)(uVar1 >> 0x30) == param_9),
                                CONCAT15(-((char)(uVar1 >> 0x28) == param_9),
                                         CONCAT14(-((char)(uVar1 >> 0x20) == param_9),
                                                  CONCAT13(-((char)(uVar1 >> 0x18) == param_9),
                                                           CONCAT12(-((char)(uVar1 >> 0x10) ==
                                                                     param_9),
                                                                    CONCAT11(-((char)(uVar1 >> 8) ==
                                                                              param_9),
                                                                             -((char)uVar1 ==
                                                                              param_9))))))));
      *param_3 = ~uVar7 & uVar1 | *param_3 & uVar7;
      puVar5 = param_5 + 1;
      puVar6 = param_3 + 1;
      if (param_7 + -8 != 0 && 7 < param_7) {
        uVar2 = (uint)puVar6 & 7;
        puVar5 = (ulonglong *)((int)puVar5 - uVar2);
        puVar6 = (ulonglong *)((int)puVar6 - uVar2);
        uVar2 = param_7 + -8 + uVar2;
        uVar3 = uVar2 & 7;
        uVar2 = uVar2 >> 3;
        if (uVar2 != 0) {
          do {
            uVar1 = *puVar5;
            uVar7 = CONCAT17(-((char)(uVar1 >> 0x38) == param_9),
                             CONCAT16(-((char)(uVar1 >> 0x30) == param_9),
                                      CONCAT15(-((char)(uVar1 >> 0x28) == param_9),
                                               CONCAT14(-((char)(uVar1 >> 0x20) == param_9),
                                                        CONCAT13(-((char)(uVar1 >> 0x18) == param_9)
                                                                 ,CONCAT12(-((char)(uVar1 >> 0x10)
                                                                            == param_9),
                                                                           CONCAT11(-((char)(uVar1 
                                                  >> 8) == param_9),-((char)uVar1 == param_9))))))))
            ;
            *puVar6 = ~uVar7 & uVar1 | *puVar6 & uVar7;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
          if (uVar3 == 0) goto LAB_baad0e77;
        }
        iVar4 = 8 - uVar3;
        puVar5 = (ulonglong *)((int)puVar5 - iVar4);
        puVar6 = (ulonglong *)((int)puVar6 - iVar4);
        uVar1 = *puVar5;
        uVar7 = CONCAT17(-((char)(uVar1 >> 0x38) == param_9),
                         CONCAT16(-((char)(uVar1 >> 0x30) == param_9),
                                  CONCAT15(-((char)(uVar1 >> 0x28) == param_9),
                                           CONCAT14(-((char)(uVar1 >> 0x20) == param_9),
                                                    CONCAT13(-((char)(uVar1 >> 0x18) == param_9),
                                                             CONCAT12(-((char)(uVar1 >> 0x10) ==
                                                                       param_9),
                                                                      CONCAT11(-((char)(uVar1 >> 8)
                                                                                == param_9),
                                                                               -((char)uVar1 ==
                                                                                param_9))))))));
        *puVar6 = ~uVar7 & uVar1 | *puVar6 & uVar7;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
LAB_baad0e77:
      param_8 = param_8 + -1;
      if (param_8 == 0) break;
      param_5 = (ulonglong *)((int)puVar5 + (param_6 - param_7));
      param_3 = (ulonglong *)((int)puVar6 + (param_4 - param_7));
    } while( true );
  }
  return CONCAT44(param_2,in_EAX);
}


