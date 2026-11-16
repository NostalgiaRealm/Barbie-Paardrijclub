
/* ==== __break @ beaf2fae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fae-beaf2fae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


