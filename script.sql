drop table if exists pessoa;

create table pessoa (
    id integer primary key autoincrement,
    nome varchar(512) not null,
    email varchar(100),
    idade int,
    salario real
);