
module mikroskop() {
innenring=49;
aussenring=innenring+4*2;
laenge=20;
breite=15;
schlitz=1;
box=aussenring;
boxlaenge=60+aussenring/2;

height=15;
verschub=10;
d=5.1;

difference() {
  union() {
    linear_extrude( height) difference() {
    union() {
       translate([-breite/2,-aussenring/2-10])square([breite,laenge]);
       circle( d=aussenring);
       //translate([0,boxlaenge/2])square([box,boxlaenge], center=true);
    }
    circle( d=innenring);
    translate([-schlitz,-aussenring+15])square([schlitz,20]);
  }

}

// schrauben klemme
translate([-30,(-aussenring-10)/2,12])rotate([0,90,0])cylinder(r=d/2,h=60);
translate([-30,(-aussenring-10)/2,6])rotate([0,90,0])cylinder(r=d/2,h=60);
}
    
    
}
//mikroskop();